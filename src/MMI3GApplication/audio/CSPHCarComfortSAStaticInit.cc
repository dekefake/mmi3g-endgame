/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x090a9ed8 _GLOBAL__I_constructorTrace=0x090a9ebc _Z41__static_initialization_and_destruction_0ii=0x090a9a5c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7ea94 constructorTrace=0x09d7ead0 createProxyTrace=0x09d7eac4 freeProxyTrace=0x09d7eab8 loadComponentTrace=0x09d7eaac processChannelEventTrace=0x09d7ea58 processProxyEventTrace=0x09d7ea64 processRequestStream_exTrace=0x09d7ea4c processServiceNotification_exTrace=0x09d7ea40 sendSetNotificationsEventTrace=0x09d7ea70 setAllAsyncResponseNotificationsTrace=0x09d7ea88 setAllAttributeNotificationsTrace=0x09d7ea7c setNotificationTrace=0x09d7eaa0 typeOfCSPHCarComfortSAMsgEvent=0x09d7ea3c */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_0999d61c");
extern const char createProxyTraceName[] __asm__("s_0999d648");
extern const char freeProxyTraceName[] __asm__("s_0999d674");
extern const char loadComponentTraceName[] __asm__("s_0999d69c");
extern const char setNotificationTraceName[] __asm__("s_0999d6c8");
extern const char clearNotificationTraceName[] __asm__("s_0999d6f8");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_0999d728");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_0999d768");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_0999d7a4");
extern const char processProxyEventTraceName[] __asm__("s_0999d7dc");
extern const char processChannelEventTraceName[] __asm__("s_0999d80c");
extern const char processRequestStream_exTraceName[] __asm__("s_0999d840");
extern const char processServiceNotification_exTraceName[] __asm__("s_0999d878");
extern const char nameOfCSPHCarComfortSAMsgEvent[] __asm__("s_0999d8b4");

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
CHBEventType typeOfCSPHCarComfortSAMsgEvent(nameOfCSPHCarComfortSAMsgEvent);
