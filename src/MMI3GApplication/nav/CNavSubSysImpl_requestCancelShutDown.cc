/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CNavSubSysImpl.h"

extern const char textDelayCancelled[] __asm__("s_094860d8");
extern const char textShutdownCancelled[] __asm__("s_09486100");
extern int shutdownDelay __asm__("d_09a334cc");
int cancelShutDown(CSNCPowerOnOffProxy *proxy) __asm__("FUN_08e4d6b8");

void CNavSubSysImpl::requestCancelShutDown()
{
    m_shutdownTimer.stop();
    if (m_isDelaying) {
        m_delayedRequest = 2;
        traceText(2, textDelayCancelled);
        return;
    }
    traceText(2, textShutdownCancelled);
    m_cancelTimer.start(1000, 1);
    traceShutdownStatus();
    m_delayTimer.start(shutdownDelay, 1);
    m_isDelaying = 2;
    cancelShutDown(m_powerOnOff);
}
