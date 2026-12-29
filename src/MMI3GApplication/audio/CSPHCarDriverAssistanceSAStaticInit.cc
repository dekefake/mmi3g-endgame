/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x090ad08c _GLOBAL__I_constructorTrace=0x090ad070 _Z41__static_initialization_and_destruction_0ii=0x090acc10 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7eb34 constructorTrace=0x09d7eb70 createProxyTrace=0x09d7eb64 freeProxyTrace=0x09d7eb58 loadComponentTrace=0x09d7eb4c processChannelEventTrace=0x09d7eaf8 processProxyEventTrace=0x09d7eb04 processRequestStream_exTrace=0x09d7eaec processServiceNotification_exTrace=0x09d7eae0 sendSetNotificationsEventTrace=0x09d7eb10 setAllAsyncResponseNotificationsTrace=0x09d7eb28 setAllAttributeNotificationsTrace=0x09d7eb1c setNotificationTrace=0x09d7eb40 typeOfCSPHCarDriverAssistanceSAMsgEvent=0x09d7eadc */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_0999f158");
extern const char createProxyTraceName[] __asm__("s_0999f18c");
extern const char freeProxyTraceName[] __asm__("s_0999f1c0");
extern const char loadComponentTraceName[] __asm__("s_0999f1f0");
extern const char setNotificationTraceName[] __asm__("s_0999f224");
extern const char clearNotificationTraceName[] __asm__("s_0999f25c");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_0999f294");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_0999f2dc");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_0999f320");
extern const char processProxyEventTraceName[] __asm__("s_0999f360");
extern const char processChannelEventTraceName[] __asm__("s_0999f398");
extern const char processRequestStream_exTraceName[] __asm__("s_0999f3d4");
extern const char processServiceNotification_exTraceName[] __asm__("s_0999f414");
extern const char nameOfCSPHCarDriverAssistanceSAMsgEvent[] __asm__("s_0999f458");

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
CHBEventType typeOfCSPHCarDriverAssistanceSAMsgEvent(nameOfCSPHCarDriverAssistanceSAMsgEvent);
