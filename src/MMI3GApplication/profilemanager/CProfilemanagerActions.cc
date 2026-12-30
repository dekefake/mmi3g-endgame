/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x0968a5a4 */
#include "CHBTrace.h"

class CProfMgrServiceStub;
struct ProfilemanagerObject2;

class CProfMgrServiceStub {
public:
    void setDownloadActive(int) __asm__("FUN_0919fb38");

    int m_0;
};

struct ProfilemanagerObject2 {
    int m_pad0[5];
    CProfMgrServiceStub m_20;
};

extern const CHBTraceInfo traceInfo __asm__("d_09cffc94");
extern char s_state[] __asm__("d_0968a5d0");

void profilemanagerObjectCall(ProfilemanagerObject2 *object, int *data, int *data2) __asm__("FUN_08891224");

void profilemanagerObjectCall(ProfilemanagerObject2 *object, int *data, int *data2)
{
    CHBTrace trace(&traceInfo);
    if (*data2 == 2 && *data == 1) {
        trace.info("[HMI <-- ProfMgr] attrib downloadActive=%s", s_state);
        object->m_20.setDownloadActive(*data);
    }
}
