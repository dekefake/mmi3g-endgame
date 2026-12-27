/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-omit-frame-pointer -fcheck-new -fno-builtin */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN14CDSIShellEventC1Ev=0x087040e0 _ZN14CDSIShellEventD1Ev=0x087040f8 */
#include "CHBTrace.h"
#include "CDSIShellSA.h"

extern const CHBTraceInfo s_sendSetNotifications __asm__("d_09cf6268");
extern const char s_file[] __asm__("s_095d6bc8");
extern const char s_set[] __asm__("s_095d7104");
extern const char s_clear[] __asm__("s_095d7108");
extern const char s_sendingNotifications[] __asm__("s_095d7110");

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

void CDSIShellSA::sendSetNotificationsEvent(const int *notifications, bool set)
{
    CHBTrace trace(&s_sendSetNotifications);
    if (!notifications)
        hbAssertFailed(154, s_file);
    int first = notifications[0];
    trace.info(s_sendingNotifications, name(), first, set ? s_set : s_clear);
    CDSIShellEvent event;
    event.m_type = set ? 0x9000 : 0x9001;
    *&event.m_notifications = notifications;
    event.m_clientId = clientId();
    event.post();
}
