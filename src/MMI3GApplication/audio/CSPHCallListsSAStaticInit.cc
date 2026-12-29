/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0909dc3c _GLOBAL__I_constructorTrace=0x0909dc20 _Z41__static_initialization_and_destruction_0ii=0x0909d7c0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7e954 constructorTrace=0x09d7e990 createProxyTrace=0x09d7e984 freeProxyTrace=0x09d7e978 loadComponentTrace=0x09d7e96c processChannelEventTrace=0x09d7e918 processProxyEventTrace=0x09d7e924 processRequestStream_exTrace=0x09d7e90c processServiceNotification_exTrace=0x09d7e900 sendSetNotificationsEventTrace=0x09d7e930 setAllAsyncResponseNotificationsTrace=0x09d7e948 setAllAttributeNotificationsTrace=0x09d7e93c setNotificationTrace=0x09d7e960 typeOfCSPHCallListsSAMsgEvent=0x09d7e8fc */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_09997710");
extern const char createProxyTraceName[] __asm__("s_09997738");
extern const char freeProxyTraceName[] __asm__("s_09997760");
extern const char loadComponentTraceName[] __asm__("s_09997788");
extern const char setNotificationTraceName[] __asm__("s_099977b4");
extern const char clearNotificationTraceName[] __asm__("s_099977e0");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_09997810");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_09997850");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_0999788c");
extern const char processProxyEventTraceName[] __asm__("s_099978c4");
extern const char processChannelEventTraceName[] __asm__("s_099978f4");
extern const char processRequestStream_exTraceName[] __asm__("s_09997924");
extern const char processServiceNotification_exTraceName[] __asm__("s_09997958");
extern const char nameOfCSPHCallListsSAMsgEvent[] __asm__("s_09997994");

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
CHBEventType typeOfCSPHCallListsSAMsgEvent(nameOfCSPHCallListsSAMsgEvent);
