/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

extern const CHBTraceInfo swdlCASWDLDigitalRightsManagerUpdateSwEnablingTrace __asm__("d_09ce48f0");

class CSwdlTimer {
public:
    int isActive() const __asm__("FUN_086ed130");
    void stop() __asm__("FUN_086ed11a");
};

class CASWDLDigitalRightsManager {
public:
    void restartThread() __asm__("FUN_0869c5d8");

private:
    void startThread(int priority) __asm__("FUN_0869c434");

    int m_0[17];
    CSwdlTimer m_timer;
};

void CASWDLDigitalRightsManager::restartThread()
{
    CHBTrace trace(&swdlCASWDLDigitalRightsManagerUpdateSwEnablingTrace);
    if (m_timer.isActive())
        m_timer.stop();
    startThread(1);
}
