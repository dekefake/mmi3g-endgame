/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo traceIpod __asm__("d_09cf8a4c");
extern const char s_deprecated[] __asm__("s_095f448c");
extern const char s_sqlQuery[] __asm__("s_095f44e0");

struct CHBString {
    int format(const char *fmt, ...) __asm__("FUN_080786c8");
};

struct CMsidHolder {
    long long msid() const { return m_msid; }

    long long m_msid;
};

class CPIPodCtrl {
public:
    void getSQLTrackSession(int a, int b, int c, int d, int e, int f, CHBString &out) __asm__("FUN_0878a704");

    char m_pad[68];
    CMsidHolder m_holder;
};

void CPIPodCtrl::getSQLTrackSession(int a, int b, int c, int d, int e, int f, CHBString &out)
{
    CHBTrace trace(&traceIpod);
    trace.error(s_deprecated);
    out.format(s_sqlQuery, m_holder.msid());
}
