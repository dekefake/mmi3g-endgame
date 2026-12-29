/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x090d5c1c _GLOBAL__I_constructorTrace=0x090d5c00 _Z41__static_initialization_and_destruction_0ii=0x090d57a0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7f354 constructorTrace=0x09d7f390 createProxyTrace=0x09d7f384 freeProxyTrace=0x09d7f378 loadComponentTrace=0x09d7f36c processChannelEventTrace=0x09d7f318 processProxyEventTrace=0x09d7f324 processRequestStream_exTrace=0x09d7f30c processServiceNotification_exTrace=0x09d7f300 sendSetNotificationsEventTrace=0x09d7f330 setAllAsyncResponseNotificationsTrace=0x09d7f348 setAllAttributeNotificationsTrace=0x09d7f33c setNotificationTrace=0x09d7f360 typeOfCSPHMediaRecorderSAMsgEvent=0x09d7f2fc */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_099b1354");
extern const char createProxyTraceName[] __asm__("s_099b1380");
extern const char freeProxyTraceName[] __asm__("s_099b13ac");
extern const char loadComponentTraceName[] __asm__("s_099b13d8");
extern const char setNotificationTraceName[] __asm__("s_099b1408");
extern const char clearNotificationTraceName[] __asm__("s_099b1438");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_099b146c");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_099b14b0");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_099b14f0");
extern const char processProxyEventTraceName[] __asm__("s_099b152c");
extern const char processChannelEventTraceName[] __asm__("s_099b1560");
extern const char processRequestStream_exTraceName[] __asm__("s_099b1594");
extern const char processServiceNotification_exTraceName[] __asm__("s_099b15cc");
extern const char nameOfCSPHMediaRecorderSAMsgEvent[] __asm__("s_099b160c");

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
CHBEventType typeOfCSPHMediaRecorderSAMsgEvent(nameOfCSPHMediaRecorderSAMsgEvent);
