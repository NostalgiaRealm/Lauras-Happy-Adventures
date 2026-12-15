"""Decode the retail Laura introductory score or another BNM subsong without modifying its bank."""
import argparse,hashlib,subprocess,wave
from pathlib import Path
DEFAULT=Path('/mnt/Storage/Cloud/Programs/Game Data Extraction/vgmstream/vgmstream-cli')
def decode(bank,dest,index,tool):
    if dest.exists() or dest.suffix.lower()!='.wav':raise SystemExit('Choose a new .wav file')
    subprocess.run([tool,'-i','-s',str(index),'-o',dest,bank],check=True)
    with wave.open(str(dest),'rb') as f:
        print(f'{f.getnframes()} frames, {f.getframerate()} Hz, {f.getnchannels()} channels')
    print(hashlib.sha256(dest.read_bytes()).hexdigest(),dest)
if __name__=='__main__':
    cli=argparse.ArgumentParser(description=__doc__)
    cli.add_argument('bank',type=Path)
    cli.add_argument('destination',type=Path)
    cli.add_argument('--index',type=int,default=2)
    cli.add_argument('--tool',type=Path,default=DEFAULT)
    args=cli.parse_args()
    decode(args.bank,args.destination,args.index,args.tool)
