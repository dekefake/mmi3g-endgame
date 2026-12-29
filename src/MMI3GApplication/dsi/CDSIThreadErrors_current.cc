/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"
#include "libcImports.h"

#pragma interface

struct CDSIThread {
    int m_used;
    unsigned long long m_id;
    int m_error;
    const char *m_name;
};

class CDSIThreadErrors {
public:
    int current() __asm__("FUN_086fb6d4");
    CDSIThread m_threads[10];
};

extern const CHBTraceInfo s_lookupTrace __asm__("d_09cf5f08");
extern const char s_dsiExceptions[] __asm__("s_095d409c");
extern const char s_threadNotFound[] __asm__("s_095d40b0");
extern const char s_exceptionFound[] __asm__("s_095d40ec");

unsigned currentThread() __asm__("FUN_08083014");

int CDSIThreadErrors::current()
{
    CHBTrace trace(&s_lookupTrace);
    unsigned long long id = currentThread();
    if (id == 32767)
        hbAssertFailed(122, s_dsiExceptions);
    int i;
    for (i = 0; i < 10; i++) {
        if (m_threads[i].m_used == 1 && m_threads[i].m_id == id)
            break;
    }
    if (i == 10) {
        trace.error(s_threadNotFound, id);
        hbAssertFailed(143, s_dsiExceptions);
        return -1;
    }
    int error = m_threads[i].m_error;
    if (error != -1)
        trace.warning(s_exceptionFound, error, m_threads[i].m_name);
    return error;
}
