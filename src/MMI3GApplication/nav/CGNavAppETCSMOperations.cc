/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c .LC0=0x093fc284 .LC1=0x093fc2b8 .LC2=0x093fc2e8 */
#include "CHBTrace.h"

class CGNavAppBase;
class CGNavAppPersistentFlag;
class CGNavAppETCSM;
class CNavLocation;
class CSGNavAppProxy;

class CGNavAppBase {
public:
    CSGNavAppProxy *navDevCtrl() __asm__("FUN_08135edc");
};

class CGNavAppPersistentFlag {
public:
    int *get() __asm__("FUN_0813709c");

    int m_0;
};

class CGNavAppETCSM {
public:
    int getDemoMode() __asm__("FUN_0814f160");
    void setGuidanceLocation(CNavLocation *) __asm__("FUN_0814f398");

    int m_pad0;
    CGNavAppBase *m_4;
    int m_pad8[6];
    CGNavAppPersistentFlag m_32;
    int m_pad36[15];
    int m_96;
    int m_pad100[27];
    int m_208;
    int m_212;
};

class CNavLocation {
public:
    int size() __asm__("FUN_083417e8");
};

class CSGNavAppProxy {
public:
    void requestLI_SetStartPosition(CNavLocation *) __asm__("FUN_08106780");
};

extern const CHBTraceInfo s_trace __asm__("d_09a6db40");

int CGNavAppETCSM::getDemoMode()
{
    if (!m_212 || m_96)
        return *m_32.get();
    return m_208;
}

void CGNavAppETCSM::setGuidanceLocation(CNavLocation *location)
{
    CHBTrace trace(&s_trace);
    if (!location->size())
        trace.warning("StartPosition size == 0 --> don't set StartPosition");
    else if (!m_96)
        trace.warning("Bootstrap not ready --> don't set StartPosition");
    else if (!(*m_32.get()))
        trace.warning("DemoMode is not switch on --> don't set StartPosition");
    else
        m_4->navDevCtrl()->requestLI_SetStartPosition(location);
}
