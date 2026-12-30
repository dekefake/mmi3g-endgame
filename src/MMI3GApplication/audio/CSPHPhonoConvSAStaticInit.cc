/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x090ea5b4 _GLOBAL__I_constructorTrace=0x090ea598 _Z41__static_initialization_and_destruction_0ii=0x090ea138 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7f5d4 constructorTrace=0x09d7f610 createProxyTrace=0x09d7f604 freeProxyTrace=0x09d7f5f8 loadComponentTrace=0x09d7f5ec processChannelEventTrace=0x09d7f598 processProxyEventTrace=0x09d7f5a4 processRequestStream_exTrace=0x09d7f58c processServiceNotification_exTrace=0x09d7f580 sendSetNotificationsEventTrace=0x09d7f5b0 setAllAsyncResponseNotificationsTrace=0x09d7f5c8 setAllAttributeNotificationsTrace=0x09d7f5bc setNotificationTrace=0x09d7f5e0 typeOfCSPHPhonoConvSAMsgEvent=0x09d7f57c */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_099b9a50");
extern const char createProxyTraceName[] __asm__("s_099b9a78");
extern const char freeProxyTraceName[] __asm__("s_099b9aa0");
extern const char loadComponentTraceName[] __asm__("s_099b9ac8");
extern const char setNotificationTraceName[] __asm__("s_099b9af4");
extern const char clearNotificationTraceName[] __asm__("s_099b9b20");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_099b9b50");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_099b9b90");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_099b9bcc");
extern const char processProxyEventTraceName[] __asm__("s_099b9c04");
extern const char processChannelEventTraceName[] __asm__("s_099b9c34");
extern const char processRequestStream_exTraceName[] __asm__("s_099b9c64");
extern const char processServiceNotification_exTraceName[] __asm__("s_099b9c98");
extern const char nameOfCSPHPhonoConvSAMsgEvent[] __asm__("s_099b9cd4");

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
CHBEventType typeOfCSPHPhonoConvSAMsgEvent(nameOfCSPHPhonoConvSAMsgEvent);
