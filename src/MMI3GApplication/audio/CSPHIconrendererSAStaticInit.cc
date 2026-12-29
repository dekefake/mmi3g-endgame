/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x09052aa0 _GLOBAL__I_constructorTrace=0x09052a84 _Z41__static_initialization_and_destruction_0ii=0x09052624 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7dd94 constructorTrace=0x09d7ddd0 createProxyTrace=0x09d7ddc4 freeProxyTrace=0x09d7ddb8 loadComponentTrace=0x09d7ddac processChannelEventTrace=0x09d7dd58 processProxyEventTrace=0x09d7dd64 processRequestStream_exTrace=0x09d7dd4c processServiceNotification_exTrace=0x09d7dd40 sendSetNotificationsEventTrace=0x09d7dd70 setAllAsyncResponseNotificationsTrace=0x09d7dd88 setAllAttributeNotificationsTrace=0x09d7dd7c setNotificationTrace=0x09d7dda0 typeOfCSPHIconrendererSAMsgEvent=0x09d7dd3c */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_099865f4");
extern const char createProxyTraceName[] __asm__("s_09986620");
extern const char freeProxyTraceName[] __asm__("s_0998664c");
extern const char loadComponentTraceName[] __asm__("s_09986678");
extern const char setNotificationTraceName[] __asm__("s_099866a8");
extern const char clearNotificationTraceName[] __asm__("s_099866d8");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_0998670c");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_0998674c");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_09986788");
extern const char processProxyEventTraceName[] __asm__("s_099867c4");
extern const char processChannelEventTraceName[] __asm__("s_099867f8");
extern const char processRequestStream_exTraceName[] __asm__("s_0998682c");
extern const char processServiceNotification_exTraceName[] __asm__("s_09986864");
extern const char nameOfCSPHIconrendererSAMsgEvent[] __asm__("s_099868a4");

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
CHBEventType typeOfCSPHIconrendererSAMsgEvent(nameOfCSPHIconrendererSAMsgEvent);
