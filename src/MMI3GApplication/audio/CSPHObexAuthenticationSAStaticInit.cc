/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x090e9144 _GLOBAL__I_constructorTrace=0x090e9128 _Z41__static_initialization_and_destruction_0ii=0x090e8cc8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7f534 constructorTrace=0x09d7f570 createProxyTrace=0x09d7f564 freeProxyTrace=0x09d7f558 loadComponentTrace=0x09d7f54c processChannelEventTrace=0x09d7f4f8 processProxyEventTrace=0x09d7f504 processRequestStream_exTrace=0x09d7f4ec processServiceNotification_exTrace=0x09d7f4e0 sendSetNotificationsEventTrace=0x09d7f510 setAllAsyncResponseNotificationsTrace=0x09d7f528 setAllAttributeNotificationsTrace=0x09d7f51c setNotificationTrace=0x09d7f540 typeOfCSPHObexAuthenticationSAMsgEvent=0x09d7f4dc */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_099b90fc");
extern const char createProxyTraceName[] __asm__("s_099b9130");
extern const char freeProxyTraceName[] __asm__("s_099b9164");
extern const char loadComponentTraceName[] __asm__("s_099b9194");
extern const char setNotificationTraceName[] __asm__("s_099b91c8");
extern const char clearNotificationTraceName[] __asm__("s_099b9200");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_099b9238");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_099b9280");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_099b92c4");
extern const char processProxyEventTraceName[] __asm__("s_099b9304");
extern const char processChannelEventTraceName[] __asm__("s_099b933c");
extern const char processRequestStream_exTraceName[] __asm__("s_099b9378");
extern const char processServiceNotification_exTraceName[] __asm__("s_099b93b8");
extern const char nameOfCSPHObexAuthenticationSAMsgEvent[] __asm__("s_099b93fc");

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
CHBEventType typeOfCSPHObexAuthenticationSAMsgEvent(nameOfCSPHObexAuthenticationSAMsgEvent);
