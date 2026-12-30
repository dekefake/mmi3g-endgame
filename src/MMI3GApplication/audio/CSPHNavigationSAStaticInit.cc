/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x090e7b9c _GLOBAL__I_constructorTrace=0x090e7b80 _Z41__static_initialization_and_destruction_0ii=0x090e7720 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7f494 constructorTrace=0x09d7f4d0 createProxyTrace=0x09d7f4c4 freeProxyTrace=0x09d7f4b8 loadComponentTrace=0x09d7f4ac processChannelEventTrace=0x09d7f458 processProxyEventTrace=0x09d7f464 processRequestStream_exTrace=0x09d7f44c processServiceNotification_exTrace=0x09d7f440 sendSetNotificationsEventTrace=0x09d7f470 setAllAsyncResponseNotificationsTrace=0x09d7f488 setAllAttributeNotificationsTrace=0x09d7f47c setNotificationTrace=0x09d7f4a0 typeOfCSPHNavigationSAMsgEvent=0x09d7f43c */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_099b8744");
extern const char createProxyTraceName[] __asm__("s_099b8770");
extern const char freeProxyTraceName[] __asm__("s_099b879c");
extern const char loadComponentTraceName[] __asm__("s_099b87c4");
extern const char setNotificationTraceName[] __asm__("s_099b87f0");
extern const char clearNotificationTraceName[] __asm__("s_099b8820");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_099b8850");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_099b8890");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_099b88cc");
extern const char processProxyEventTraceName[] __asm__("s_099b8904");
extern const char processChannelEventTraceName[] __asm__("s_099b8934");
extern const char processRequestStream_exTraceName[] __asm__("s_099b8968");
extern const char processServiceNotification_exTraceName[] __asm__("s_099b89a0");
extern const char nameOfCSPHNavigationSAMsgEvent[] __asm__("s_099b89dc");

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
CHBEventType typeOfCSPHNavigationSAMsgEvent(nameOfCSPHNavigationSAMsgEvent);
