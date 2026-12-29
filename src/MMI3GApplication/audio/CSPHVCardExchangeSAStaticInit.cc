/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0911ffb8 _GLOBAL__I_constructorTrace=0x0911ff9c _Z41__static_initialization_and_destruction_0ii=0x0911fb3c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d80114 constructorTrace=0x09d80150 createProxyTrace=0x09d80144 freeProxyTrace=0x09d80138 loadComponentTrace=0x09d8012c processChannelEventTrace=0x09d800d8 processProxyEventTrace=0x09d800e4 processRequestStream_exTrace=0x09d800cc processServiceNotification_exTrace=0x09d800c0 sendSetNotificationsEventTrace=0x09d800f0 setAllAsyncResponseNotificationsTrace=0x09d80108 setAllAttributeNotificationsTrace=0x09d800fc setNotificationTrace=0x09d80120 typeOfCSPHVCardExchangeSAMsgEvent=0x09d800bc */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_099d0968");
extern const char createProxyTraceName[] __asm__("s_099d0994");
extern const char freeProxyTraceName[] __asm__("s_099d09c0");
extern const char loadComponentTraceName[] __asm__("s_099d09ec");
extern const char setNotificationTraceName[] __asm__("s_099d0a1c");
extern const char clearNotificationTraceName[] __asm__("s_099d0a4c");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_099d0a80");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_099d0ac4");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_099d0b04");
extern const char processProxyEventTraceName[] __asm__("s_099d0b40");
extern const char processChannelEventTraceName[] __asm__("s_099d0b74");
extern const char processRequestStream_exTraceName[] __asm__("s_099d0ba8");
extern const char processServiceNotification_exTraceName[] __asm__("s_099d0be0");
extern const char nameOfCSPHVCardExchangeSAMsgEvent[] __asm__("s_099d0c20");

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
CHBEventType typeOfCSPHVCardExchangeSAMsgEvent(nameOfCSPHVCardExchangeSAMsgEvent);
