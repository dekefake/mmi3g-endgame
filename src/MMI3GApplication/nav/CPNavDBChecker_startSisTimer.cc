/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/nav */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#pragma interface

#include "CHBTimer.h"
#include "CHBTrace.h"

extern const CHBTraceInfo traceSisTimer __asm__("d_09ce0ab0");
extern const char sStartSisTimer[] __asm__("s_09569798");

class CPNavDBChecker {
public:
    void startSisTimer(int milliseconds) __asm__("FUN_0857eee8");

private:
    void stopTimers() __asm__("FUN_0857eab4");

    int m_0[66];
    int m_isSisActive;
    int m_268[14];
    CHBTimer m_sisTimer;
};

void CPNavDBChecker::startSisTimer(int milliseconds)
{
    stopTimers();
    CHBTrace trace(&traceSisTimer);
    if (m_isSisActive) {
        if (trace.isEnabled(64))
            trace.debug(sStartSisTimer, milliseconds);
        m_sisTimer.start(milliseconds, 1);
    }
}
