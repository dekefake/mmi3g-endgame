/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0911d340 _GLOBAL__I_constructorTrace=0x0911d324 _Z41__static_initialization_and_destruction_0ii=0x0911cec4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d80074 constructorTrace=0x09d800b0 createProxyTrace=0x09d800a4 freeProxyTrace=0x09d80098 loadComponentTrace=0x09d8008c processChannelEventTrace=0x09d80038 processProxyEventTrace=0x09d80044 processRequestStream_exTrace=0x09d8002c processServiceNotification_exTrace=0x09d80020 sendSetNotificationsEventTrace=0x09d80050 setAllAsyncResponseNotificationsTrace=0x09d80068 setAllAttributeNotificationsTrace=0x09d8005c setNotificationTrace=0x09d80080 typeOfCSPHTVTunerSAMsgEvent=0x09d8001c */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_099cf6a0");
extern const char createProxyTraceName[] __asm__("s_099cf6c8");
extern const char freeProxyTraceName[] __asm__("s_099cf6f0");
extern const char loadComponentTraceName[] __asm__("s_099cf714");
extern const char setNotificationTraceName[] __asm__("s_099cf73c");
extern const char clearNotificationTraceName[] __asm__("s_099cf768");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_099cf794");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_099cf7d0");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_099cf808");
extern const char processProxyEventTraceName[] __asm__("s_099cf83c");
extern const char processChannelEventTraceName[] __asm__("s_099cf868");
extern const char processRequestStream_exTraceName[] __asm__("s_099cf898");
extern const char processServiceNotification_exTraceName[] __asm__("s_099cf8cc");
extern const char nameOfCSPHTVTunerSAMsgEvent[] __asm__("s_099cf904");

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
CHBEventType typeOfCSPHTVTunerSAMsgEvent(nameOfCSPHTVTunerSAMsgEvent);
