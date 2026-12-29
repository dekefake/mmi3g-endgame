/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x090bd2c8 _GLOBAL__I_constructorTrace=0x090bd2ac _Z41__static_initialization_and_destruction_0ii=0x090bce4c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7ee54 constructorTrace=0x09d7ee90 createProxyTrace=0x09d7ee84 freeProxyTrace=0x09d7ee78 loadComponentTrace=0x09d7ee6c processChannelEventTrace=0x09d7ee18 processProxyEventTrace=0x09d7ee24 processRequestStream_exTrace=0x09d7ee0c processServiceNotification_exTrace=0x09d7ee00 sendSetNotificationsEventTrace=0x09d7ee30 setAllAsyncResponseNotificationsTrace=0x09d7ee48 setAllAttributeNotificationsTrace=0x09d7ee3c setNotificationTrace=0x09d7ee60 typeOfCSPHCarSuspensionControlSAMsgEvent=0x09d7edfc */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_099a6ebc");
extern const char createProxyTraceName[] __asm__("s_099a6ef0");
extern const char freeProxyTraceName[] __asm__("s_099a6f24");
extern const char loadComponentTraceName[] __asm__("s_099a6f58");
extern const char setNotificationTraceName[] __asm__("s_099a6f90");
extern const char clearNotificationTraceName[] __asm__("s_099a6fc8");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_099a7004");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_099a704c");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_099a7090");
extern const char processProxyEventTraceName[] __asm__("s_099a70d4");
extern const char processChannelEventTraceName[] __asm__("s_099a7110");
extern const char processRequestStream_exTraceName[] __asm__("s_099a714c");
extern const char processServiceNotification_exTraceName[] __asm__("s_099a718c");
extern const char nameOfCSPHCarSuspensionControlSAMsgEvent[] __asm__("s_099a71d4");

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
CHBEventType typeOfCSPHCarSuspensionControlSAMsgEvent(nameOfCSPHCarSuspensionControlSAMsgEvent);
