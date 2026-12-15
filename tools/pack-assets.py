#!/usr/bin/env python3
"""Bundle the runtime's case-preserved Windows files, preserving source-disc metadata."""
import argparse
import hashlib
import json
import os
from pathlib import Path
import tempfile

ROOT = Path(__file__).resolve().parents[1]
MEDIA = ROOT/'original-game-decompiled/media'
CHUNK_SIZE = 8*1024*1024
INSTALL = 'C:/UbiSoft/Laura/'
DISC = 'D:/'

class Pack:
    def __init__(self, path):
        self.path=path
        self.buffer=bytearray()
        self.chunks=[]
        self.size=0
        self.entries={}

    def flush(self):
        if not self.buffer: return
        digest=hashlib.sha256(self.buffer).hexdigest()
        filename=digest+'.bin'
        dest=self.path/filename
        if not dest.exists():
            with tempfile.NamedTemporaryFile(dir=self.path,delete=False) as t:
                t.write(self.buffer)
            os.replace(t.name,dest)
        dest.chmod(0o644)
        self.chunks.append('packs/'+filename)
        self.buffer.clear()

    def add(self, digest, data):
        if digest in self.entries: return self.entries[digest]
        if hashlib.sha256(data).hexdigest()!=digest: raise ValueError(f'Bad source object {digest}')
        begin=self.size
        self.size+=len(data)
        for offset in range(0,len(data),CHUNK_SIZE):
            part=memoryview(data)[offset:offset+CHUNK_SIZE]
            room=CHUNK_SIZE-len(self.buffer)
            self.buffer.extend(part[:room])
            if len(self.buffer)==CHUNK_SIZE: self.flush()
            self.buffer.extend(part[room:])
        self.entries[digest]=begin
        return begin


def game_bytes(name):
    name=name.lower()
    # The disc test seeks in each map's raw, graphics, sound and language companions.
    return (name.startswith('gamedata/') or name.endswith(('.ini','.ico','.tga')))


def main():
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--out',type=Path,default=ROOT/'build/assets')
    parser.add_argument('--p3',action='store_true',help='Append the three Pentium III profiles after the standard editions')
    args=parser.parse_args()
    out=args.out
    (out/'packs').mkdir(parents=True,exist_ok=True)
    (out/'editions').mkdir(exist_ok=True)
    pack=Pack(out/'packs')
    by_path={}
    disc_files={}
    for line in (MEDIA/'files.jsonl').open():
        f=json.loads(line)
        by_path[(f['tree_id'],f['original_path'])]=f
        if f['tree_id']!='notes':
            disc_files.setdefault(f['tree_id'],[]).append(f)
    directories={}
    for line in (MEDIA/'directories.jsonl').open():
        d=json.loads(line)
        if d['tree_id'] in disc_files:directories.setdefault(d['tree_id'],[]).append(d['original_path'])
    indices={}
    profiles=sorted((MEDIA/'runtime').glob('*.json'))
    if args.p3:profiles.extend(sorted((MEDIA/'hardware').glob('*-p3.json')))
    for path in profiles:
        runtime=json.loads(path.read_text())
        locale=runtime['language']
        if locale=='en-BR':continue  # duplicate UK voice set, also preserved in research
        family={'br':'nlit','pt':'nlit'}.get(runtime['edition'],runtime['edition'])
        index={'family':family,'version':1,'locale':locale,'language':runtime['language_value'],'chunkBytes':CHUNK_SIZE,
               'directories':['C:/Windows/Temp','C:/Windows/UbiSoft',INSTALL+'GameData/SaveGame']+
                             [DISC+d for d in directories[runtime['disc_tree']]],'files':[]}
        def put(name,f,include):
            digest=f['sha256']
            offset=-1
            if include:
                if digest not in pack.entries:
                    pack.add(digest,(MEDIA/f['object']).read_bytes())
                offset=pack.entries[digest]
            index['files'].append([name,f['size'],offset])
        for member in disc_files[runtime['disc_tree']]:
            # All file sizes remain visible. Pack selected installed translations once.
            rel=member['original_path']
            put(DISC+rel,member,game_bytes(rel) or rel.lower().startswith('langdata/'+runtime['language_value'].lower()+'/world/sound_memory/'))
        for rel,source in runtime['install'].items():
            f=by_path[(source['tree_id'],source['original_path'])]
            put(INSTALL+rel,f,game_bytes(rel))
        index['volumeLabel']=runtime['volumeLabel']
        index['discBytes']=runtime['discBytes']
        ini=runtime['ini'].encode('cp1252')
        ini_pos=pack.add(hashlib.sha256(ini).hexdigest(),ini)
        index['files'].append(['C:/Windows/UbiSoft/ubi.ini',len(ini),ini_pos])
        indices[locale]=index
    pack.flush()
    for locale,index in indices.items():
        index['chunks']=pack.chunks
        index['packSize']=pack.size
        temp=out/'editions'/(locale+'.tmp')
        temp.write_text(json.dumps(index,ensure_ascii=False,separators=(',',':'))+'\n')
        temp.replace(out/'editions'/(locale+'.json'))
    print(f'{len(indices)} locales, {len(pack.entries)} unique runtime payloads, {pack.size:,} bytes in {len(pack.chunks)} content-addressed chunks.')

if __name__=='__main__':main()
