/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/most -Isrc/MMI3GApplication/bt -Isrc/MMI3GApplication/gcf -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBProxyBase.h"
#include "CHBTrace.h"
#include "CSGTelephonyDevice.h"

extern const CHBTraceInfo traceCHBProxyBaseStopNotification __asm__("d_09a6b874");
extern const char textComponentSCannotStopNotificationIdD[] __asm__("s_093d796c");

void CHBProxyBase::stopNotification(unsigned id)
{
    if (m_connected) {
        requestVersion(258, id);
    } else {
        CHBTrace trace(&traceCHBProxyBaseStopNotification);
        trace.error(textComponentSCannotStopNotificationIdD, telephonyDeviceNameRef(), id);
    }
}
