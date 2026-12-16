"""Addresses from original-game-decompiled/native/modules/*/decompiled.c.
The paired port runner reads the decimal constants exported to layout.json.
"""
from pathlib import Path
import json

LOCALES = {
    'en-GB':'efg/English','fr':'efg/French','de':'efg/German',
    'en-US':'esus/US','es':'esus/Spanish','nl':'nlit/Dutch','it':'nlit/Italian',
    'pt-BR':'br/Portuguese','pt-PT':'pt/Greek','en-BR':'br/English',
    'en-GB-p3':'p3/English','fr-p3':'p3/French','de-p3':'p3/German',
}

def family(profile):
    disc=LOCALES[profile].split('/')[0]
    return 'nlit' if disc in ('pt','br') else disc

def layout(f):
    p=f=='p3'
    t=0x80 if f=='nlit' else 0
    d=0x08 if t else 0
    return dict(
        lookup=0x57d7f0 if p else 0x5484a0+t,init=0x57e340 if p else 0x5493d0+t,
        draw=0x57e100 if p else 0x549130+t,select=0x57e2f0 if p else 0x549380+t,
        scroll=0x5807b0 if p else 0x54b250+t,get=0x57efc0 if p else 0x54a210+t,
        over=0x57e460 if p else 0x549470+t,callback=0x57fb40 if p else 0x54aa90+t,
        end=0x57e3f0 if p else 0x549420+t,voice=0x4232f0 if p else 0x41d0d0,
        sound=0x5012f0 if p else 0x4d92d0+t,
        ring=0x7ea0d0 if p else 0x6d19f8+d,current=0x7ea160 if p else 0x6d1a9c+d,
        pendingOwner=0x7ea190 if p else 0x6d1ac0+d,pending=0x7ea194 if p else 0x6d1ac4+d,
        style=0x6009ac if p else 0x5cba20+d,hero=0x8181b0 if p else 0x6fd660,
        band=0x80e004 if p else 0x6f4924,binary=0 if p else 0x6c1494+d,
        visual=[0x57e930,0x57eeb0,0x57f340,0x580450,0x57f5b0] if p else
            [x+t for x in (0x549990,0x54a090,0x54a5b0,0x54b1c0,0x5494d0)],
        field=0x1a4 if p else 0x19c,
        item=dict(count=0 if p else 0x320,index=1 if p else 0x321,answers=4 if p else 0x330,
                  speaker=0x10 if p else 0x344,mode=0x14 if p else 0x348,
                  text=0x1c if p else 0x54c,voice=0x30 if p else 0x560),
        answer=dict(next=0x18 if p else 0x1ac,callback=0x1c if p else 0x1b4,
                    prompt=0x28 if p else 0x3bc,voice=0x3c if p else 0x3d0),
    )

if __name__=='__main__':
    Path(__file__).with_suffix('.json').write_text(json.dumps({f:layout(f) for f in ('efg','esus','nlit','p3')},indent=2)+'\n')
