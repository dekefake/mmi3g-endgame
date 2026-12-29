/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x094eb674 .LC1=0x094eb6b4 */
#include "CHBTrace.h"

extern const CHBTraceInfo traceAllWindows __asm__("d_09cd9918");

struct SWindowSession {
    int m_0[5];
    int m_window;
};

class AllWindows
{
public:
    SWindowSession *find(int window) __asm__("FUN_083a8d6c");
    SWindowSession **at(int index) __asm__("FUN_0805f3e4");
    int m_count;
};

SWindowSession *AllWindows::find(int window)
{
    SWindowSession *session = 0;
    int count = m_count;
    int i;
    for (i = 0; i < count; i++) {
        session = *at(i);
        if (session && session->m_window == window)
            return session;
    }
    CHBTrace trace(&traceAllWindows);
    trace.error("BZ.D:AllWindows::findWindowSessionObject: Requested window: %d", window);
    for (i = 0; i < count; i++) {
        session = *at(i);
        if (session)
            trace.error("BZ.D:AllWindows::findWindowSession: availble WindowSessions: %d ",
                        session->m_window);
    }
    return 0;
}
