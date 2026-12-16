"""Bind English listening notes to the actual voice and BNM stream indexes."""
from argparse import ArgumentParser
import hashlib
import json
import subprocess
from tempfile import TemporaryDirectory
from pathlib import Path
from layout import BASE, OPEN, OUT, WORK, read, save

# Human observations from listening to the twelve English streams. Paraphrases.
READINGS=[
    ('Grandpa','A damp underground cavern and wings','A luminous music box'),
    ('Mother','An important responsibility and reading a paper','Mushroom picking and a visit to town'),
    ('Tommy','Find someone who lied','An embroidered handkerchief and a flower'),
    ('Father','Pursue a balloon','Newlyweds dancing'),
    ('Maid','A small animal steals something on the street','A naughty dog and Rosie complaining'),
    ('Completion','Hard work and an approaching party','Many happy people and a goal nearly reached')
]


def main():
    ap=ArgumentParser()
    ap.add_argument('--decoder',help='Optional vgmstream-cli path. Write QA WAVs to work only.')
    decoder=ap.parse_args().decoder
    voices=read(BASE/'speech-catalog.json')['profiles']['en-GB']
    events=read(OPEN/'sound-sites/efg/English/events.json')
    media=OPEN.parent/'media'
    notes={}
    path=None
    for i,(story,a,b) in enumerate(READINGS,1):
        for suffix,summary in zip(('a','b'),(a,b)):
            key=f'jardin/clairevoyante_readfuture{i}{suffix}'
            ptr,event,resource,name=voices[key]
            ev=events[event]
            assert ev['resource_id']==resource and ev['filename']==name
            if not path:
                bank=ev['resource_bank']
                source,=[r for r in map(json.loads,(media/'files.jsonl').open())
                         if r['tree_id']=='efg' and r['original_path']==bank]
                path=media/source['object']
                digest=hashlib.sha256(path.read_bytes()).hexdigest()
            assert digest==ev['resource_bank_sha256']
            n=ev['resource_index']+1
            notes[key]=dict(helper=story,summary=summary,pointer=ptr,event=event,resource=resource,
                            file=name,stream=n,payloadSHA256=ev['payload_sha256'])
    if decoder:
        WORK.mkdir(parents=True,exist_ok=True)
        # vgmstream uses the .bnm extension to select the bank reader. Media
        # objects in source control have a content address with no extension.
        with TemporaryDirectory(dir=WORK) as tmp:
            source=Path(tmp)/'Bnk_35.bnm'
            source.write_bytes(path.read_bytes())
            for note in notes.values():
                n=note['stream']
                subprocess.run([decoder,'-o',str(WORK/f'f-{n}.wav'),'-s',str(n),str(source)],check=True)
    save(OUT/'readings.json',dict(locale='en-GB',bank=bank,bankSHA256=digest,notes=notes),1)
    print([x['stream'] for x in notes.values()])


if __name__=='__main__':main()
