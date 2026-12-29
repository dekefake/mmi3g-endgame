/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _Z22requestSetEntryHandlerv=0x0877f280 _ZGVZ22requestSetEntryHandlervE8listener=0x09cf8700 _ZZ22requestSetEntryHandlervE8listener=0x09cf8708 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN18CMediaPresListenerC1Ev=0x0877b894 _ZN18CMediaPresListenerD1Ev=0x0877b8b8 __tcf_0=0x0877f264 atexit=0x0804bfac */
#include "CHBTrace.h"

class CMediaPresListener {
public:
    CMediaPresListener();
    ~CMediaPresListener();
};

class CMMEPlayerPresCtrl {
public:
    static CMMEPlayerPresCtrl *getInstance(const char *name) __asm__("FUN_0918547c");
    void requestSetEntry(int a, int b, int c) __asm__("FUN_09185604");
};

extern const CHBTraceInfo traceSetEntry __asm__("d_09cf8624");
extern const char s_MMEPlayerPresCtrl[] __asm__("s_095ede6c");

int requestSetEntryHandler()
{
    CHBTrace trace(&traceSetEntry);
    static CMediaPresListener listener;
    CMMEPlayerPresCtrl *ctrl = CMMEPlayerPresCtrl::getInstance(s_MMEPlayerPresCtrl);
    if (ctrl)
        ctrl->requestSetEntry(0, 0, 0);
    return 0;
}
