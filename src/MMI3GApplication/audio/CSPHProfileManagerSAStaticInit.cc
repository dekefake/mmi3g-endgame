/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x090f22e0 _GLOBAL__I_constructorTrace=0x090f22c4 _Z41__static_initialization_and_destruction_0ii=0x090f1e64 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7f7b4 constructorTrace=0x09d7f7f0 createProxyTrace=0x09d7f7e4 freeProxyTrace=0x09d7f7d8 loadComponentTrace=0x09d7f7cc processChannelEventTrace=0x09d7f778 processProxyEventTrace=0x09d7f784 processRequestStream_exTrace=0x09d7f76c processServiceNotification_exTrace=0x09d7f760 sendSetNotificationsEventTrace=0x09d7f790 setAllAsyncResponseNotificationsTrace=0x09d7f7a8 setAllAttributeNotificationsTrace=0x09d7f79c setNotificationTrace=0x09d7f7c0 typeOfCSPHProfileManagerSAMsgEvent=0x09d7f75c */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_099bd37c");
extern const char createProxyTraceName[] __asm__("s_099bd3ac");
extern const char freeProxyTraceName[] __asm__("s_099bd3dc");
extern const char loadComponentTraceName[] __asm__("s_099bd408");
extern const char setNotificationTraceName[] __asm__("s_099bd438");
extern const char clearNotificationTraceName[] __asm__("s_099bd46c");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_099bd4a0");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_099bd4e4");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_099bd524");
extern const char processProxyEventTraceName[] __asm__("s_099bd560");
extern const char processChannelEventTraceName[] __asm__("s_099bd594");
extern const char processRequestStream_exTraceName[] __asm__("s_099bd5cc");
extern const char processServiceNotification_exTraceName[] __asm__("s_099bd608");
extern const char nameOfCSPHProfileManagerSAMsgEvent[] __asm__("s_099bd648");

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
CHBEventType typeOfCSPHProfileManagerSAMsgEvent(nameOfCSPHProfileManagerSAMsgEvent);
