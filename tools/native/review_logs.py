"""Remove local project and third-party tool installation paths from headless logs."""
import re
from pathlib import Path
from urllib.parse import quote

from analyze import NATIVE, ROOT

def review(log):
    text=log.read_text()
    text=text.replace(str(ROOT),'<PROJECT>').replace(quote(str(ROOT)),'<PROJECT>')
    text=re.sub(r'/[^\n()]*?/tools/ghidra_([0-9.]+)_PUBLIC/', r'<GHIDRA_\1>/',text)
    text=text.replace(f'/var/tmp/{Path.home().name}-ghidra','<GHIDRA_TEMP>')
    text=text.replace(str(Path.home()),'<HOME>')
    text=text.replace(f'file created ({Path.home().name})','file created (<USER>)')
    if text!=log.read_text():
        log.write_text(text)

if __name__=='__main__':
    logs=list((NATIVE/'modules').rglob('ghidra.log'))
    for filename in logs:review(filename)
    print(len(logs),'logs reviewed')
