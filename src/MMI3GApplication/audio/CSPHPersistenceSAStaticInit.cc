/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x090edcdc _GLOBAL__I_constructorTrace=0x090edcc0 _Z41__static_initialization_and_destruction_0ii=0x090ed860 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7f674 constructorTrace=0x09d7f6b0 createProxyTrace=0x09d7f6a4 freeProxyTrace=0x09d7f698 loadComponentTrace=0x09d7f68c processChannelEventTrace=0x09d7f638 processProxyEventTrace=0x09d7f644 processRequestStream_exTrace=0x09d7f62c processServiceNotification_exTrace=0x09d7f620 sendSetNotificationsEventTrace=0x09d7f650 setAllAsyncResponseNotificationsTrace=0x09d7f668 setAllAttributeNotificationsTrace=0x09d7f65c setNotificationTrace=0x09d7f680 typeOfCSPHPersistenceSAMsgEvent=0x09d7f61c */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_099bb098");
extern const char createProxyTraceName[] __asm__("s_099bb0c4");
extern const char freeProxyTraceName[] __asm__("s_099bb0f0");
extern const char loadComponentTraceName[] __asm__("s_099bb118");
extern const char setNotificationTraceName[] __asm__("s_099bb144");
extern const char clearNotificationTraceName[] __asm__("s_099bb174");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_099bb1a4");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_099bb1e4");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_099bb220");
extern const char processProxyEventTraceName[] __asm__("s_099bb258");
extern const char processChannelEventTraceName[] __asm__("s_099bb288");
extern const char processRequestStream_exTraceName[] __asm__("s_099bb2bc");
extern const char processServiceNotification_exTraceName[] __asm__("s_099bb2f4");
extern const char nameOfCSPHPersistenceSAMsgEvent[] __asm__("s_099bb330");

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
CHBEventType typeOfCSPHPersistenceSAMsgEvent(nameOfCSPHPersistenceSAMsgEvent);
