import ctypes as c,sys,time
x=c.CDLL('libX11.so.6')
t=c.CDLL('libXtst.so.6')
x.XOpenDisplay.restype=c.c_void_p
d=c.c_void_p(x.XOpenDisplay(None))
assert d
for a in sys.argv[1:]:
    key,_,ms=a.partition(':')
    if key=='wait': time.sleep(int(ms)/1000);continue
    keys=[x.XKeysymToKeycode(d,x.XStringToKeysym(part.encode())) for part in key.split('+')]
    assert all(keys), key
    for press in [1,0]:
        for k in keys if press else reversed(keys):
            t.XTestFakeKeyEvent(d,k,press,0)
        x.XSync(d,0)
        time.sleep(int(ms or '130')/1000 if press else .23)
