/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x09101274 _GLOBAL__I_constructorTrace=0x09101258 _Z41__static_initialization_and_destruction_0ii=0x09100df8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7fad4 constructorTrace=0x09d7fb10 createProxyTrace=0x09d7fb04 freeProxyTrace=0x09d7faf8 loadComponentTrace=0x09d7faec processChannelEventTrace=0x09d7fa98 processProxyEventTrace=0x09d7faa4 processRequestStream_exTrace=0x09d7fa8c processServiceNotification_exTrace=0x09d7fa80 sendSetNotificationsEventTrace=0x09d7fab0 setAllAsyncResponseNotificationsTrace=0x09d7fac8 setAllAttributeNotificationsTrace=0x09d7fabc setNotificationTrace=0x09d7fae0 typeOfCSPHStartupSAMsgEvent=0x09d7fa7c */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_099c34d0");
extern const char createProxyTraceName[] __asm__("s_099c34f8");
extern const char freeProxyTraceName[] __asm__("s_099c3520");
extern const char loadComponentTraceName[] __asm__("s_099c3544");
extern const char setNotificationTraceName[] __asm__("s_099c356c");
extern const char clearNotificationTraceName[] __asm__("s_099c3598");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_099c35c4");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_099c3600");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_099c3638");
extern const char processProxyEventTraceName[] __asm__("s_099c366c");
extern const char processChannelEventTraceName[] __asm__("s_099c3698");
extern const char processRequestStream_exTraceName[] __asm__("s_099c36c8");
extern const char processServiceNotification_exTraceName[] __asm__("s_099c36fc");
extern const char nameOfCSPHStartupSAMsgEvent[] __asm__("s_099c3734");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo createProxyTrace(createProxyTraceName);
CHBTraceInfo freeProxyTrace(freeProxyTraceName);
CHBTraceInfo loadComponentTrace(loadComponentTraceName);
CHBTraceInfo setNotificationTrace(setNotificationTraceName);
CHBTraceInfo clearNotificationTrace(clearNotificationTraceName);
CHBTraceInfo setAllAsyncResponseNotificationsTrace(setAllAsyncResponseNotificationsTraceName);
CHBTraceInfo setAllAttributeNotificationsTrace(setAllAttributeNotificationsTraceName);
CHBTraceInfo sendSetNotificationsEventTrace(sendSetNotificationsEventTraceName);
CHBTraceInfo processProxyEventTrace(processProxyEventTraceName);
CHBTraceInfo processChannelEventTrace(processChannelEventTraceName);
CHBTraceInfo processRequestStream_exTrace(processRequestStream_exTraceName);
CHBTraceInfo processServiceNotification_exTrace(processServiceNotification_exTraceName);
CHBEventType typeOfCSPHStartupSAMsgEvent(nameOfCSPHStartupSAMsgEvent);
