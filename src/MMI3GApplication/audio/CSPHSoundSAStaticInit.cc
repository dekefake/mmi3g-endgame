/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x090fda74 _GLOBAL__I_constructorTrace=0x090fda58 _Z41__static_initialization_and_destruction_0ii=0x090fd5f8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7f994 constructorTrace=0x09d7f9d0 createProxyTrace=0x09d7f9c4 freeProxyTrace=0x09d7f9b8 loadComponentTrace=0x09d7f9ac processChannelEventTrace=0x09d7f958 processProxyEventTrace=0x09d7f964 processRequestStream_exTrace=0x09d7f94c processServiceNotification_exTrace=0x09d7f940 sendSetNotificationsEventTrace=0x09d7f970 setAllAsyncResponseNotificationsTrace=0x09d7f988 setAllAttributeNotificationsTrace=0x09d7f97c setNotificationTrace=0x09d7f9a0 typeOfCSPHSoundSAMsgEvent=0x09d7f93c */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_099c1c0c");
extern const char createProxyTraceName[] __asm__("s_099c1c30");
extern const char freeProxyTraceName[] __asm__("s_099c1c54");
extern const char loadComponentTraceName[] __asm__("s_099c1c78");
extern const char setNotificationTraceName[] __asm__("s_099c1ca0");
extern const char clearNotificationTraceName[] __asm__("s_099c1cc8");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_099c1cf4");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_099c1d30");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_099c1d68");
extern const char processProxyEventTraceName[] __asm__("s_099c1d9c");
extern const char processChannelEventTraceName[] __asm__("s_099c1dc8");
extern const char processRequestStream_exTraceName[] __asm__("s_099c1df4");
extern const char processServiceNotification_exTraceName[] __asm__("s_099c1e24");
extern const char nameOfCSPHSoundSAMsgEvent[] __asm__("s_099c1e5c");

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
CHBEventType typeOfCSPHSoundSAMsgEvent(nameOfCSPHSoundSAMsgEvent);
