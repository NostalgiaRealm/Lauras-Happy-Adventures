/* Close the isolated Linux test window as a window manager would. */
#include <X11/Xlib.h>
#include <stdio.h>
#include <string.h>
int main(void) {
    Display *d = XOpenDisplay(NULL);
    if (!d) return 2;
    Window root = DefaultRootWindow(d), parent, *windows;
    unsigned int count;
    if (!XQueryTree(d, root, &root, &parent, &windows, &count)) return 3;
    int sent = 0;
    for (unsigned int i = 0; i < count; ++i) {
        char *title = NULL;
        Atom type;
        int format;
        unsigned long bytes, unused;
        XGetWindowProperty(d, windows[i], XInternAtom(d, "_NET_WM_NAME", False),
                           0, 256, False, AnyPropertyType, &type, &format, &bytes, &unused,
                           (unsigned char **)&title);
        if (!title) XFetchName(d, windows[i], &title);
        if (!title) continue;
        if (strstr(title, "Laura")) {
            XEvent event = {0};
            event.xclient.type = ClientMessage;
            event.xclient.window = windows[i];
            event.xclient.message_type = XInternAtom(d, "WM_PROTOCOLS", False);
            event.xclient.format = 32;
            event.xclient.data.l[0] = XInternAtom(d, "WM_DELETE_WINDOW", False);
            event.xclient.data.l[1] = CurrentTime;
            sent = XSendEvent(d, windows[i], False, NoEventMask, &event);
            printf("Close requested with status %d\n", sent);
        }
        XFree(title);
    }
    XFree(windows);
    XCloseDisplay(d);
    return sent ? 0 : 4;
}
