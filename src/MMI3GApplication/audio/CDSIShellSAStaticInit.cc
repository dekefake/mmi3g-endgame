/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08705418 _GLOBAL__I_constructorTrace=0x087053fc _Z41__static_initialization_and_destruction_0ii=0x08704f9c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09cf628c constructorTrace=0x09cf62c8 createProxyTrace=0x09cf62bc freeProxyTrace=0x09cf62b0 loadComponentTrace=0x09cf62a4 processChannelEventTrace=0x09cf6250 processProxyEventTrace=0x09cf625c processRequestStream_exTrace=0x09cf6244 processServiceNotification_exTrace=0x09cf6238 sendSetNotificationsEventTrace=0x09cf6268 setAllAsyncResponseNotificationsTrace=0x09cf6280 setAllAttributeNotificationsTrace=0x09cf6274 setNotificationTrace=0x09cf6298 typeOfCDSIShellSAMsgEvent=0x09cf6234 */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_095d714c");
extern const char createProxyTraceName[] __asm__("s_095d7170");
extern const char freeProxyTraceName[] __asm__("s_095d7194");
extern const char loadComponentTraceName[] __asm__("s_095d71b8");
extern const char setNotificationTraceName[] __asm__("s_095d71e0");
extern const char clearNotificationTraceName[] __asm__("s_095d7208");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_095d7234");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_095d7270");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_095d72a8");
extern const char processProxyEventTraceName[] __asm__("s_095d72dc");
extern const char processChannelEventTraceName[] __asm__("s_095d7308");
extern const char processRequestStream_exTraceName[] __asm__("s_095d7334");
extern const char processServiceNotification_exTraceName[] __asm__("s_095d7364");
extern const char nameOfCDSIShellSAMsgEvent[] __asm__("s_095d739c");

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
CHBEventType typeOfCDSIShellSAMsgEvent(nameOfCDSIShellSAMsgEvent);
