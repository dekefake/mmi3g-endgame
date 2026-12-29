/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x090f4928 _GLOBAL__I_constructorTrace=0x090f490c _Z41__static_initialization_and_destruction_0ii=0x090f44ac _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7f854 constructorTrace=0x09d7f890 createProxyTrace=0x09d7f884 freeProxyTrace=0x09d7f878 loadComponentTrace=0x09d7f86c processChannelEventTrace=0x09d7f818 processProxyEventTrace=0x09d7f824 processRequestStream_exTrace=0x09d7f80c processServiceNotification_exTrace=0x09d7f800 sendSetNotificationsEventTrace=0x09d7f830 setAllAsyncResponseNotificationsTrace=0x09d7f848 setAllAttributeNotificationsTrace=0x09d7f83c setNotificationTrace=0x09d7f860 typeOfCSPHSDARSTunerSAMsgEvent=0x09d7f7fc */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_099be298");
extern const char createProxyTraceName[] __asm__("s_099be2c4");
extern const char freeProxyTraceName[] __asm__("s_099be2f0");
extern const char loadComponentTraceName[] __asm__("s_099be318");
extern const char setNotificationTraceName[] __asm__("s_099be344");
extern const char clearNotificationTraceName[] __asm__("s_099be374");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_099be3a4");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_099be3e4");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_099be420");
extern const char processProxyEventTraceName[] __asm__("s_099be458");
extern const char processChannelEventTraceName[] __asm__("s_099be488");
extern const char processRequestStream_exTraceName[] __asm__("s_099be4bc");
extern const char processServiceNotification_exTraceName[] __asm__("s_099be4f4");
extern const char nameOfCSPHSDARSTunerSAMsgEvent[] __asm__("s_099be530");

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
CHBEventType typeOfCSPHSDARSTunerSAMsgEvent(nameOfCSPHSDARSTunerSAMsgEvent);
