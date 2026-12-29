/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0905cad8 _GLOBAL__I_constructorTrace=0x0905cabc _Z41__static_initialization_and_destruction_0ii=0x0905c65c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7ded4 constructorTrace=0x09d7df10 createProxyTrace=0x09d7df04 freeProxyTrace=0x09d7def8 loadComponentTrace=0x09d7deec processChannelEventTrace=0x09d7de98 processProxyEventTrace=0x09d7dea4 processRequestStream_exTrace=0x09d7de8c processServiceNotification_exTrace=0x09d7de80 sendSetNotificationsEventTrace=0x09d7deb0 setAllAsyncResponseNotificationsTrace=0x09d7dec8 setAllAttributeNotificationsTrace=0x09d7debc setNotificationTrace=0x09d7dee0 typeOfCSPHTmcSAMsgEvent=0x09d7de7c */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_0998a514");
extern const char createProxyTraceName[] __asm__("s_0998a538");
extern const char freeProxyTraceName[] __asm__("s_0998a55c");
extern const char loadComponentTraceName[] __asm__("s_0998a57c");
extern const char setNotificationTraceName[] __asm__("s_0998a5a0");
extern const char clearNotificationTraceName[] __asm__("s_0998a5c8");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_0998a5f0");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_0998a628");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_0998a65c");
extern const char processProxyEventTraceName[] __asm__("s_0998a68c");
extern const char processChannelEventTraceName[] __asm__("s_0998a6b4");
extern const char processRequestStream_exTraceName[] __asm__("s_0998a6e0");
extern const char processServiceNotification_exTraceName[] __asm__("s_0998a710");
extern const char nameOfCSPHTmcSAMsgEvent[] __asm__("s_0998a744");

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
CHBEventType typeOfCSPHTmcSAMsgEvent(nameOfCSPHTmcSAMsgEvent);
