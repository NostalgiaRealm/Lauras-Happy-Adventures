#!/usr/bin/env python3
"""One-time, scoped server setup. Run on Debian with sudo to prepare the empty namespace."""
import datetime
import hashlib
import os
from pathlib import Path
import pwd
import grp
import shutil
import subprocess
import tempfile

SITE = Path('/etc/nginx/sites-available/games.nostalgiarealm.com')
SNIPPET = Path('/etc/nginx/snippets/playmobil_laura.conf')
BASE = Path('/var/www/games.nostalgiarealm.com/playmobil_laura')
EXPECTED = '2b5ab8eac5b487e8018392406cc4575d6cf00306d7024868b5376002201043f2'
sha = lambda data: hashlib.sha256(data).hexdigest()

def atomic_write(path, data):
    fd, temporary = tempfile.mkstemp(prefix=path.name + '.laura-', dir=path.parent)
    try:
        with os.fdopen(fd, 'wb') as stream:
            stream.write(data)
            stream.flush()
            os.fsync(stream.fileno())
        os.chmod(temporary, 0o644)
        os.replace(temporary, path)
    finally:
        if os.path.exists(temporary):
            os.unlink(temporary)

def main():
    if os.geteuid() != 0:
        raise SystemExit('Run this one-time setup using sudo on Debian.')
    original = SITE.read_bytes()
    if sha(original) != EXPECTED:
        raise SystemExit('The shared site changed since preparation; inspect it before proceeding.')
    if BASE.exists() or BASE.is_symlink() or SNIPPET.exists() or SNIPPET.is_symlink():
        raise SystemExit('Laura server paths already exist; preserve and inspect them first.')
    marker = b'    location / {\n        return 404;\n    }'
    if original.count(marker) != 1:
        raise SystemExit('The expected HTTPS fallback is not unique.')
    include = b'    include /etc/nginx/snippets/playmobil_laura.conf;\n\n'
    candidate = original.replace(marker, include + marker)
    snippet = Path(__file__).with_name('playmobil_laura.conf').read_bytes()
    if sha(snippet) != '6f90760a7eb5012542639fb86a09ca7607b3236e2e2e99b19038da9e982b69f6':
        raise SystemExit('Unexpected snippet input.')
    timestamp = datetime.datetime.now(datetime.timezone.utc).strftime('%Y%m%dT%H%M%SZ')
    backup = SITE.with_name(SITE.name + '.bak-' + timestamp + '-playmobil_laura')
    if backup.exists():
        raise SystemExit('Backup already exists.')
    shutil.copy2(SITE, backup)
    owner, group = pwd.getpwnam('rick').pw_uid, grp.getgrnam('www-data').gr_gid
    for path in (BASE, BASE / 'releases', BASE / 'staging'):
        path.mkdir(mode=0o755)
        os.chown(path, owner, group)
    atomic_write(SNIPPET, snippet)
    try:
        if sha(SITE.read_bytes()) != EXPECTED:
            raise RuntimeError('Site changed concurrently before installation.')
        atomic_write(SITE, candidate)
        subprocess.run(['/usr/sbin/nginx', '-t'], check=True)
        subprocess.run(['systemctl', 'reload', 'nginx'], check=True)
    except Exception:
        if sha(SITE.read_bytes()) == sha(candidate):
            atomic_write(SITE, original)
            if sha(SNIPPET.read_bytes()) == sha(snippet):
                SNIPPET.unlink()
            subprocess.run(['/usr/sbin/nginx', '-t'], check=True)
            subprocess.run(['systemctl', 'reload', 'nginx'], check=True)
        raise
    print('Laura directory and scoped Nginx route are ready. Backup:', backup)

if __name__ == '__main__':
    main()
