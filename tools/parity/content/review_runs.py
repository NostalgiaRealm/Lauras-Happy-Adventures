"""Rebuild the observation indexes and selected route archives from local QA logs."""
import argparse
import json
from pathlib import Path
from subprocess import run
from sys import executable
from alternate import summarize
from maps import OUT,WORK,ROOT

HERE=Path(__file__).resolve().parent
SOURCES={
    'alternate':'captures.txt',
    'tommy-last':'tommy-last.txt',
    'mailreview':None,
    'witnesses':None,
    'preclue':None,
    'carmen':None,
    'birdwait':None,
    'stickcheck':None,
    'admother':None,
    'stickuk':None,
    'stickfresh':None,
    'genericus':None,
    'village3':None,
    'garden3':None,
    'tommy3':None,
    'tommy3clues':None,
    'child3':None,
    'childgarden':None,
    'childclues':None,
    'childcase':None,
    'childpetal':None,
    'nltommy':None,
    'nlreturn':None,
    'patio3':None,
    'cellar3':None,
    'done3':None,
    'second3':None,
    'fruit3':None,
    'mushrooms':None,
    'usstory':None,
    'esending':None,
}


def archive(name):
    source=WORK.parent/name
    labels=SOURCES[name]
    if labels:
        capture=(HERE/labels).read_text().split()
    else:
        capture=[r['command'][5:] for r in map(json.loads,(source/'run.jsonl').read_text().splitlines())
                 if r.get('command','').startswith('shot:')]
    summarize(source,OUT/name,capture)


def rebuild():
    parser=argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--archive',choices=SOURCES,nargs='+',
                        help='Archive completed runs, including their screenshots')
    args=parser.parse_args()
    run([executable,HERE/'speech.py'],cwd=ROOT,check=True)
    for name in (args.archive or []):archive(name)
    for task in ('runtime','handoffs','attic','tommy','gates','editions_index','replies','channels','by_language','exclusive','wander','gaps','offers','reviewed','provenance','verify'):
        run([executable,HERE/(task+'.py')],cwd=ROOT,check=True)


if __name__=='__main__':rebuild()
