/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x0971105c */
#include "CHBTrace.h"

class CTTSPresCtrl;
class CTTSPresCtrlBase;
struct TtsObject2;

class CTTSPresCtrl {
public:
    void funcJobAdd(int, int, int, int, int) __asm__("FUN_089a98c8");
    void requestSetLanguage(int *) __asm__("FUN_089aa664");

    int m_pad0[117];
    int m_468;
};

class CTTSPresCtrlBase {
public:
    int setActive(int) __asm__("FUN_089abe80");
    int notifyListChanged(int) __asm__("FUN_091bc508");

    int m_pad0[27];
    char m_108[4];
};

struct TtsObject2 {
    int m_pad0;
    int m_4;
};

extern const CHBTraceInfo traceInfo __asm__("d_09d07e0c");

void CTTSPresCtrl::requestSetLanguage(int *language)
{
    CHBTrace trace(&traceInfo);
    if (trace.isEnabled(64))
        trace.debug("TTS: requestSetLanguage: %s Domain: %s", *language + 17, m_468 + 17);
    funcJobAdd(6, 1, 1, 2, 0);
    funcJobAdd(1, 0, 1, 0, *language + 17);
}

int CTTSPresCtrlBase::setActive(int active)
{
    TtsObject2 *item;

    item = (TtsObject2 *)m_108;
    item->m_4 = active;
    return notifyListChanged(-1073741811);
}
