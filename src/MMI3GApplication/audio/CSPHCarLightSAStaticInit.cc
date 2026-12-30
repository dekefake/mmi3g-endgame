/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x090b42b4 _GLOBAL__I_constructorTrace=0x090b4298 _Z41__static_initialization_and_destruction_0ii=0x090b3e38 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7ec74 constructorTrace=0x09d7ecb0 createProxyTrace=0x09d7eca4 freeProxyTrace=0x09d7ec98 loadComponentTrace=0x09d7ec8c processChannelEventTrace=0x09d7ec38 processProxyEventTrace=0x09d7ec44 processRequestStream_exTrace=0x09d7ec2c processServiceNotification_exTrace=0x09d7ec20 sendSetNotificationsEventTrace=0x09d7ec50 setAllAsyncResponseNotificationsTrace=0x09d7ec68 setAllAttributeNotificationsTrace=0x09d7ec5c setNotificationTrace=0x09d7ec80 typeOfCSPHCarLightSAMsgEvent=0x09d7ec1c */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_099a23e8");
extern const char createProxyTraceName[] __asm__("s_099a2410");
extern const char freeProxyTraceName[] __asm__("s_099a2438");
extern const char loadComponentTraceName[] __asm__("s_099a2460");
extern const char setNotificationTraceName[] __asm__("s_099a248c");
extern const char clearNotificationTraceName[] __asm__("s_099a24b8");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_099a24e8");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_099a2524");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_099a255c");
extern const char processProxyEventTraceName[] __asm__("s_099a2594");
extern const char processChannelEventTraceName[] __asm__("s_099a25c4");
extern const char processRequestStream_exTraceName[] __asm__("s_099a25f4");
extern const char processServiceNotification_exTraceName[] __asm__("s_099a2628");
extern const char nameOfCSPHCarLightSAMsgEvent[] __asm__("s_099a2664");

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
CHBEventType typeOfCSPHCarLightSAMsgEvent(nameOfCSPHCarLightSAMsgEvent);
