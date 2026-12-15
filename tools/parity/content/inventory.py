"""Decode serialized inventory associations, with IDs retained for repeated envelope models."""
from maps import OPEN,WORK,OUT,ROOT,read,save,scenes
from openspace import blocks,ci,source,u32


def decode(path):
    pool=blocks(path.read_bytes(),'p3' in path.parts)
    arena=pool[0xa00]
    objects=pool[0x601]
    raw=arena.data
    items={}
    associations=[]
    def item(ref):
        ptr=u32(objects.data,ref-objects.base+4)-arena.base
        return u32(raw,ptr+56)&65535
    for j in range(0,len(raw)-68,4):
        if u32(raw,j)!=7 or u32(raw,j+4)!=arena.base+j+32:continue
        pos=u32(raw,j+44)-arena.base
        name=raw[pos:pos+64].split(b'\0')[0].decode('cp1252')
        key=u32(raw,j+60)
        key=key&65535 or name
        assert key not in items
        items[key]=dict(name=name,offset=f'0a00+{j+4:06x}',field=u32(raw,j+64))
        pointer=u32(raw,j+16)
        for i in range(u32(raw,j+24)):
            p=pointer-arena.base
            associations.append(dict(new=key,with_id=item(u32(raw,p)),result=item(u32(raw,p+4)),site=f'0a00+{p:06x}'))
            pointer=u32(raw,p+8)
        assert not pointer
    return dict(items=items,associations=associations)


def main():
    variants={}
    for ed in ['efg','esus','nlit','br','pt','p3/English','p3/French','p3/German']:
        folder=ed+'/GameData' if '/' not in ed else ed.replace('/', '/LangData/')
        path=source(ROOT/f'working-media/discs/{folder}/World/Levels','fix','sna')
        world=decode(path)
        print(ed,len(world['items']),len(world['associations']))
        if ed=='efg':
            base=world
            for row in world['associations']:
                for k in ('new','with_id','result'):assert row[k] in world['items']
        variants[ed]='efg' if world==base else world
    save(OUT/'inventory.json',dict(**base,variants=variants))


if __name__=='__main__':main()
