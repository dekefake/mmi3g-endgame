/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/tuner */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CTVHI01Manager.h"

extern const CHBTraceInfo traceToDev __asm__("d_09d78110");
extern const char textCTVHIManagerDo[] __asm__("s_09950bd0");
extern const char textCTVHIManagerDo_[] __asm__("s_09950c10");

int CTVHI01Manager::doDynamicNotifications(int setNotification)
{
    int result;
    CHBTrace trace(&traceToDev);
    trace.info(textCTVHIManagerDo, setNotification);
    if (m_logDev) {
        result = handleDynamicNotificationsEpgAdapter(setNotification);
    } else {
        trace.error(textCTVHIManagerDo_);
        result = 0;
    }
    return result;
}
