/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0909324c _GLOBAL__I_constructorTrace=0x09093230 _Z41__static_initialization_and_destruction_0ii=0x09092dd0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7e6d4 constructorTrace=0x09d7e710 createProxyTrace=0x09d7e704 freeProxyTrace=0x09d7e6f8 loadComponentTrace=0x09d7e6ec processChannelEventTrace=0x09d7e698 processProxyEventTrace=0x09d7e6a4 processRequestStream_exTrace=0x09d7e68c processServiceNotification_exTrace=0x09d7e680 sendSetNotificationsEventTrace=0x09d7e6b0 setAllAsyncResponseNotificationsTrace=0x09d7e6c8 setAllAttributeNotificationsTrace=0x09d7e6bc setNotificationTrace=0x09d7e6e0 typeOfCSPHAMFMTunerSAMsgEvent=0x09d7e67c */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_09992978");
extern const char createProxyTraceName[] __asm__("s_099929a0");
extern const char freeProxyTraceName[] __asm__("s_099929c8");
extern const char loadComponentTraceName[] __asm__("s_099929f0");
extern const char setNotificationTraceName[] __asm__("s_09992a1c");
extern const char clearNotificationTraceName[] __asm__("s_09992a48");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_09992a78");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_09992ab8");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_09992af4");
extern const char processProxyEventTraceName[] __asm__("s_09992b2c");
extern const char processChannelEventTraceName[] __asm__("s_09992b5c");
extern const char processRequestStream_exTraceName[] __asm__("s_09992b8c");
extern const char processServiceNotification_exTraceName[] __asm__("s_09992bc0");
extern const char nameOfCSPHAMFMTunerSAMsgEvent[] __asm__("s_09992bfc");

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
CHBEventType typeOfCSPHAMFMTunerSAMsgEvent(nameOfCSPHAMFMTunerSAMsgEvent);
