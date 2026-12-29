/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x090b16e0 _GLOBAL__I_constructorTrace=0x090b16c4 _Z41__static_initialization_and_destruction_0ii=0x090b1264 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7ebd4 constructorTrace=0x09d7ec10 createProxyTrace=0x09d7ec04 freeProxyTrace=0x09d7ebf8 loadComponentTrace=0x09d7ebec processChannelEventTrace=0x09d7eb98 processProxyEventTrace=0x09d7eba4 processRequestStream_exTrace=0x09d7eb8c processServiceNotification_exTrace=0x09d7eb80 sendSetNotificationsEventTrace=0x09d7ebb0 setAllAsyncResponseNotificationsTrace=0x09d7ebc8 setAllAttributeNotificationsTrace=0x09d7ebbc setNotificationTrace=0x09d7ebe0 typeOfCSPHCarKombiSAMsgEvent=0x09d7eb7c */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_099a0c10");
extern const char createProxyTraceName[] __asm__("s_099a0c38");
extern const char freeProxyTraceName[] __asm__("s_099a0c60");
extern const char loadComponentTraceName[] __asm__("s_099a0c88");
extern const char setNotificationTraceName[] __asm__("s_099a0cb4");
extern const char clearNotificationTraceName[] __asm__("s_099a0ce0");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_099a0d10");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_099a0d4c");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_099a0d84");
extern const char processProxyEventTraceName[] __asm__("s_099a0dbc");
extern const char processChannelEventTraceName[] __asm__("s_099a0dec");
extern const char processRequestStream_exTraceName[] __asm__("s_099a0e1c");
extern const char processServiceNotification_exTraceName[] __asm__("s_099a0e50");
extern const char nameOfCSPHCarKombiSAMsgEvent[] __asm__("s_099a0e8c");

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
CHBEventType typeOfCSPHCarKombiSAMsgEvent(nameOfCSPHCarKombiSAMsgEvent);
