/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x090d7794 _GLOBAL__I_constructorTrace=0x090d7778 _Z41__static_initialization_and_destruction_0ii=0x090d7318 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7f3f4 constructorTrace=0x09d7f430 createProxyTrace=0x09d7f424 freeProxyTrace=0x09d7f418 loadComponentTrace=0x09d7f40c processChannelEventTrace=0x09d7f3b8 processProxyEventTrace=0x09d7f3c4 processRequestStream_exTrace=0x09d7f3ac processServiceNotification_exTrace=0x09d7f3a0 sendSetNotificationsEventTrace=0x09d7f3d0 setAllAsyncResponseNotificationsTrace=0x09d7f3e8 setAllAttributeNotificationsTrace=0x09d7f3dc setNotificationTrace=0x09d7f400 typeOfCSPHMOSTInfoSAMsgEvent=0x09d7f39c */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_099b1f50");
extern const char createProxyTraceName[] __asm__("s_099b1f78");
extern const char freeProxyTraceName[] __asm__("s_099b1fa0");
extern const char loadComponentTraceName[] __asm__("s_099b1fc8");
extern const char setNotificationTraceName[] __asm__("s_099b1ff4");
extern const char clearNotificationTraceName[] __asm__("s_099b2020");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_099b2050");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_099b208c");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_099b20c4");
extern const char processProxyEventTraceName[] __asm__("s_099b20fc");
extern const char processChannelEventTraceName[] __asm__("s_099b212c");
extern const char processRequestStream_exTraceName[] __asm__("s_099b215c");
extern const char processServiceNotification_exTraceName[] __asm__("s_099b2190");
extern const char nameOfCSPHMOSTInfoSAMsgEvent[] __asm__("s_099b21cc");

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
CHBEventType typeOfCSPHMOSTInfoSAMsgEvent(nameOfCSPHMOSTInfoSAMsgEvent);
