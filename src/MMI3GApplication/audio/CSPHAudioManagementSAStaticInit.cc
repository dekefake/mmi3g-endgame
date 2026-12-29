/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x09094e68 _GLOBAL__I_constructorTrace=0x09094e4c _Z41__static_initialization_and_destruction_0ii=0x090949ec _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7e774 constructorTrace=0x09d7e7b0 createProxyTrace=0x09d7e7a4 freeProxyTrace=0x09d7e798 loadComponentTrace=0x09d7e78c processChannelEventTrace=0x09d7e738 processProxyEventTrace=0x09d7e744 processRequestStream_exTrace=0x09d7e72c processServiceNotification_exTrace=0x09d7e720 sendSetNotificationsEventTrace=0x09d7e750 setAllAsyncResponseNotificationsTrace=0x09d7e768 setAllAttributeNotificationsTrace=0x09d7e75c setNotificationTrace=0x09d7e780 typeOfCSPHAudioManagementSAMsgEvent=0x09d7e71c */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_099938d8");
extern const char createProxyTraceName[] __asm__("s_09993908");
extern const char freeProxyTraceName[] __asm__("s_09993938");
extern const char loadComponentTraceName[] __asm__("s_09993964");
extern const char setNotificationTraceName[] __asm__("s_09993994");
extern const char clearNotificationTraceName[] __asm__("s_099939c8");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_099939fc");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_09993a40");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_09993a80");
extern const char processProxyEventTraceName[] __asm__("s_09993abc");
extern const char processChannelEventTraceName[] __asm__("s_09993af0");
extern const char processRequestStream_exTraceName[] __asm__("s_09993b28");
extern const char processServiceNotification_exTraceName[] __asm__("s_09993b64");
extern const char nameOfCSPHAudioManagementSAMsgEvent[] __asm__("s_09993ba4");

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
CHBEventType typeOfCSPHAudioManagementSAMsgEvent(nameOfCSPHAudioManagementSAMsgEvent);
