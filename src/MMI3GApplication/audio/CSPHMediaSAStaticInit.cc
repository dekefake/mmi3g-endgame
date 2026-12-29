/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x090d2028 _GLOBAL__I_constructorTrace=0x090d200c _Z41__static_initialization_and_destruction_0ii=0x090d1bac _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7f2b4 constructorTrace=0x09d7f2f0 createProxyTrace=0x09d7f2e4 freeProxyTrace=0x09d7f2d8 loadComponentTrace=0x09d7f2cc processChannelEventTrace=0x09d7f278 processProxyEventTrace=0x09d7f284 processRequestStream_exTrace=0x09d7f26c processServiceNotification_exTrace=0x09d7f260 sendSetNotificationsEventTrace=0x09d7f290 setAllAsyncResponseNotificationsTrace=0x09d7f2a8 setAllAttributeNotificationsTrace=0x09d7f29c setNotificationTrace=0x09d7f2c0 typeOfCSPHMediaSAMsgEvent=0x09d7f25c */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_099afb2c");
extern const char createProxyTraceName[] __asm__("s_099afb50");
extern const char freeProxyTraceName[] __asm__("s_099afb74");
extern const char loadComponentTraceName[] __asm__("s_099afb98");
extern const char setNotificationTraceName[] __asm__("s_099afbc0");
extern const char clearNotificationTraceName[] __asm__("s_099afbe8");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_099afc14");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_099afc50");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_099afc88");
extern const char processProxyEventTraceName[] __asm__("s_099afcbc");
extern const char processChannelEventTraceName[] __asm__("s_099afce8");
extern const char processRequestStream_exTraceName[] __asm__("s_099afd14");
extern const char processServiceNotification_exTraceName[] __asm__("s_099afd44");
extern const char nameOfCSPHMediaSAMsgEvent[] __asm__("s_099afd7c");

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
CHBEventType typeOfCSPHMediaSAMsgEvent(nameOfCSPHMediaSAMsgEvent);
