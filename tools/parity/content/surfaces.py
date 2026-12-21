"""Static IPO collision triangles for navigation and test design."""
from maps import ROOT,WORK,OUT,read,scenes
from openspace import blocks,source,ci,u32
import struct
from collections import Counter


def triangles(scene,stats,edition='efg',with_ref=False):
    disc=edition.partition('/')[0]
    levels=ROOT/'working-media/discs'/disc/'GameData/World/Levels'
    folder=ci(levels,scene)
    g=read(scenes(edition)[scene]/'scene.json')
    pool=blocks(source(folder,scene,'sna').read_bytes(),disc=='p3')[0x602]
    def ptr(offset):
        address=u32(pool.data,offset)
        return address-pool.base if pool.base<=address<pool.base+len(pool.data) else None
    def w(offset):
        return struct.unpack_from('<H',pool.data,offset)[0]
    for ref,so in g['objects'].items():
        if so['type']!=13:continue
        pos=int(so['data'].split('+')[1].split('@')[0],16)
        obj=ptr(pos)
        if not obj or not ptr(obj+4):
            stats['no_collision']+=1
            continue
        mesh=ptr(ptr(obj+4)+12)
        if not mesh:
            stats['no_mesh']+=1
            continue
        points=ptr(mesh+4)
        n=w(mesh)
        groups=w(mesh+20)
        kinds=ptr(mesh+24)
        parts=ptr(mesh+28)
        if not (points and kinds and parts):
            stats['no_parts']+=1
            continue
        raw=pool.data
        verts=[struct.unpack_from('<3f',raw,points+12*i) for i in range(n)]
        translation=so['translation']
        for k in range(groups):
            group=ptr(parts+4*k)
            if w(kinds+2*k)!=1 or not group:
                stats['other_'+str(w(kinds+2*k))]+=1
                continue
            indices=ptr(group+8)
            count=w(group+4)
            if not indices:
                stats['no_indices']+=1
                continue
            for j in range(count):
                ids=struct.unpack_from('<3H',raw,indices+j*6)
                assert max(ids)<n,(scene,ref,ids,n)
                xyz=[tuple(a+b for a,b in zip(verts[i],translation)) for i in ids]
                yield (ref,xyz) if with_ref else xyz
                stats['triangles']+=1


def main():
    import matplotlib.pyplot as plt
    from matplotlib.collections import PolyCollection,LineCollection
    import numpy as np
    out=WORK/'surface'
    out.mkdir(exist_ok=True,parents=True)
    for scene,area in {'village':(245,330,-75,5,-1,5),'jardin':(-27,95,-50,47,-1,3),'3rdfloor':(-6,13,-7,7,-0.5,2.1),'2etage':(-10,10,-7,7,-3.3,-0.7),'1etage':(-13,13,-7,7,-1,1.8),'grenier':(-12,10,-7,7,6.8,9.4),'cave':(-4,31,-8,7,-1.2,6.6),'caverne':(72,131,-122,-39,-38,-24),'caverne-entry':(-6,18,-8,14,-4,6)}.items():
        stats=Counter()
        tris=np.array(list(triangles(scene.split('-')[0],stats)))
        print(scene,stats,flush=True)
        if not len(tris):continue
        x1,x2,y1,y2,z1,z2=area
        normal=np.cross(tris[:,1]-tris[:,0],tris[:,2]-tris[:,0])
        steep=abs(normal[:,2]) < np.linalg.norm(normal[:,:2],axis=1)*0.7
        visible=(tris[:,:,2].max(axis=1)>z1)&(tris[:,:,2].min(axis=1)<z2)
        floor=tris[~steep&visible]
        wall=tris[steep&visible]
        fig,ax=plt.subplots(figsize=(16,12))
        ax.add_collection(PolyCollection(floor[:,:,:2],facecolors='#d1dfd4',edgecolors='none'))
        ax.add_collection(LineCollection(wall[:,[0,1,2,0],:2],colors='#22223d',linewidths=0.8))
        ax.set(xlim=(x1,x2),ylim=(y1,y2),aspect='equal',title=scene+'   •   Static triangles    '+str(z1)+' < z < '+str(z2))
        step=5 if x2-x1>40 else 1
        ax.set_xticks(np.arange(x1,x2,step))
        ax.set_yticks(np.arange(y1,y2,step))
        ax.grid(alpha=0.35)
        fig.savefig(out/(scene+'.png'),dpi=92,bbox_inches='tight')
        plt.close(fig)


if __name__=='__main__':main()
