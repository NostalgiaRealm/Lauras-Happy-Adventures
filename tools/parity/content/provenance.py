"""Identify the tested build, origin, archived input and disposable save lineage."""
import hashlib
import re
from maps import OUT, ROOT, WORK, read, save
from review_runs import SOURCES


def sha(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def manifest(name,sess):
    if name=='alternate':return dict(tag='v1.0.0',commit='7563ad3c6f83262179b7e4da064c45497d2a8ccf')
    if sess['base'].startswith('http://127.0.0.1:18958/'):
        build='stream'
    else:
        assert sess['base'].startswith('http://127.0.0.1:18954/')
        build='decor' if name=='tommy-last' else 'credits'
    path=OUT.parent/'integration/verified'/('stage-'+build+'.sha256')
    return dict(manifest=str(path.relative_to(ROOT)),sha256=sha(path))


def digest(path,previous):
    marker=str(path.relative_to(ROOT))
    assert re.fullmatch(r'work/parity/[a-z0-9-]+/[a-z0-9-]+\.json',marker)
    if path.is_file():
        value=sha(path)
        if previous is not None:assert value==previous[marker],marker
    else:
        assert previous is not None,marker
        value=previous[marker]
    return marker,value


def report(previous=None):
    records={}
    saved={}
    for name in SOURCES:
        path=OUT/name
        if not (path/'index.json').is_file():continue
        info=read(path/'index.json')
        sess=info['session']
        steps=read(path/'trace.json')
        meta=dict(build=manifest(name,sess),start=sess['time'],end=info['end'],
                  locale=sess['locale'],browser=sess['version'],origin=sess['base'],
                  rawLog=info['sha256'],route=sha(path/'route.txt'))
        if name=='stickuk':meta['interruption']='Staging interruption. See stickfresh for the replay.'
        if 'checkpoint' in sess:
            tag,content=digest(ROOT/sess['checkpoint'],previous)
            meta['resume']=tag
            saved[tag]=content
        else:meta['resume']=None
        meta['pressure']=[item['id'] for item in steps if item['command']=='pressure']
        meta['reload']=[item['id'] for item in steps if item['command']=='reload']
        writes={}
        for item in steps:
            if not item['command'].startswith('checkpoint:'):continue
            local=item['command'].split(':')[-1]+'.json'
            tag,content=digest(WORK.parent/name/local,previous)
            saved[tag]=content
            writes.setdefault(tag,[]).append(item['id'])
        meta['writes']=writes
        records[name]=meta
    return dict(note='Build identities follow the recorded QA staging history. The saved files belong to isolated QA origins. Digests refer to the final file at each path. Reload and allocation-observer labels are commands in the archived trace.',
                sessions=records,saved=saved)


if __name__=='__main__':
    data=report()
    save(OUT/'provenance.json',data)
    print('Recorded',len(data['sessions']),'routes and',len(data['saved']),'QA file digests')
