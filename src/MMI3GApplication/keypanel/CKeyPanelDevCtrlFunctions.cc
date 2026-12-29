/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceD1Ev=0x0807970c _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 */
#include "CHBTrace.h"

class CHBTimer;
class CKeyPanelDevCtrlData;

class CKeyPanelDevCtrl {
public:
    void processEvent(CKeyPanelDevCtrlData *keyPanelDevCtrlData) __asm__("FUN_085fac44");

    int m_pad[118];
    CHBTimer *m_timer;
};

class CHBTimer {
public:
    int operator==(CHBTimer &) __asm__("FUN_080949b0");
    void stop() __asm__("FUN_08094a38");
};

class CKeyPanelBuffer {
public:
    CKeyPanelBuffer &operator=(CKeyPanelBuffer &keyPanelBuffer) __asm__("FUN_085fd084");
};

class CKeyPanelDevCtrlData {
public:
    int m_pad[5];
    CHBTimer *m_timer;
};

extern const CHBTraceInfo traceProcessTimerEvent __asm__("d_09ce2a80");
extern const char sCKeyPanelDevCtrlProcessEventStopPressTimer[] __asm__("s_0959ab14");

void *copyMemory(void *, const void *, unsigned) __asm__("FUN_08049910");

void CKeyPanelDevCtrl::processEvent(CKeyPanelDevCtrlData *keyPanelDevCtrlData)
{
    CHBTrace trace(&traceProcessTimerEvent);
    if (*keyPanelDevCtrlData->m_timer == *m_timer) {
        trace.info(sCKeyPanelDevCtrlProcessEventStopPressTimer);
        m_timer->stop();
    }
}

CKeyPanelBuffer &CKeyPanelBuffer::operator=(CKeyPanelBuffer &keyPanelBuffer)
{
    if (&keyPanelBuffer != this)
        copyMemory(this, &keyPanelBuffer, 26);
    return *this;
}
