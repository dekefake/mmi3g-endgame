/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x090ba07c _GLOBAL__I_constructorTrace=0x090ba060 _Z41__static_initialization_and_destruction_0ii=0x090b9c00 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7edb4 constructorTrace=0x09d7edf0 createProxyTrace=0x09d7ede4 freeProxyTrace=0x09d7edd8 loadComponentTrace=0x09d7edcc processChannelEventTrace=0x09d7ed78 processProxyEventTrace=0x09d7ed84 processRequestStream_exTrace=0x09d7ed6c processServiceNotification_exTrace=0x09d7ed60 sendSetNotificationsEventTrace=0x09d7ed90 setAllAsyncResponseNotificationsTrace=0x09d7eda8 setAllAttributeNotificationsTrace=0x09d7ed9c setNotificationTrace=0x09d7edc0 typeOfCSPHCarServiceSAMsgEvent=0x09d7ed5c */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_099a51dc");
extern const char createProxyTraceName[] __asm__("s_099a5208");
extern const char freeProxyTraceName[] __asm__("s_099a5234");
extern const char loadComponentTraceName[] __asm__("s_099a525c");
extern const char setNotificationTraceName[] __asm__("s_099a5288");
extern const char clearNotificationTraceName[] __asm__("s_099a52b8");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_099a52e8");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_099a5328");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_099a5364");
extern const char processProxyEventTraceName[] __asm__("s_099a539c");
extern const char processChannelEventTraceName[] __asm__("s_099a53cc");
extern const char processRequestStream_exTraceName[] __asm__("s_099a5400");
extern const char processServiceNotification_exTraceName[] __asm__("s_099a5438");
extern const char nameOfCSPHCarServiceSAMsgEvent[] __asm__("s_099a5474");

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
CHBEventType typeOfCSPHCarServiceSAMsgEvent(nameOfCSPHCarServiceSAMsgEvent);
