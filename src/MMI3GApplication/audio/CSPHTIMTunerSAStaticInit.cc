/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x091144b4 _GLOBAL__I_constructorTrace=0x09114498 _Z41__static_initialization_and_destruction_0ii=0x09114038 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7fe94 constructorTrace=0x09d7fed0 createProxyTrace=0x09d7fec4 freeProxyTrace=0x09d7feb8 loadComponentTrace=0x09d7feac processChannelEventTrace=0x09d7fe58 processProxyEventTrace=0x09d7fe64 processRequestStream_exTrace=0x09d7fe4c processServiceNotification_exTrace=0x09d7fe40 sendSetNotificationsEventTrace=0x09d7fe70 setAllAsyncResponseNotificationsTrace=0x09d7fe88 setAllAttributeNotificationsTrace=0x09d7fe7c setNotificationTrace=0x09d7fea0 typeOfCSPHTIMTunerSAMsgEvent=0x09d7fe3c */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_099cbd10");
extern const char createProxyTraceName[] __asm__("s_099cbd38");
extern const char freeProxyTraceName[] __asm__("s_099cbd60");
extern const char loadComponentTraceName[] __asm__("s_099cbd88");
extern const char setNotificationTraceName[] __asm__("s_099cbdb4");
extern const char clearNotificationTraceName[] __asm__("s_099cbde0");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_099cbe10");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_099cbe4c");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_099cbe84");
extern const char processProxyEventTraceName[] __asm__("s_099cbebc");
extern const char processChannelEventTraceName[] __asm__("s_099cbeec");
extern const char processRequestStream_exTraceName[] __asm__("s_099cbf1c");
extern const char processServiceNotification_exTraceName[] __asm__("s_099cbf50");
extern const char nameOfCSPHTIMTunerSAMsgEvent[] __asm__("s_099cbf8c");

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
CHBEventType typeOfCSPHTIMTunerSAMsgEvent(nameOfCSPHTIMTunerSAMsgEvent);
