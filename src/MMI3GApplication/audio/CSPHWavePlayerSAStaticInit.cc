/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x09121778 _GLOBAL__I_constructorTrace=0x0912175c _Z41__static_initialization_and_destruction_0ii=0x091212fc _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d801b4 constructorTrace=0x09d801f0 createProxyTrace=0x09d801e4 freeProxyTrace=0x09d801d8 loadComponentTrace=0x09d801cc processChannelEventTrace=0x09d80178 processProxyEventTrace=0x09d80184 processRequestStream_exTrace=0x09d8016c processServiceNotification_exTrace=0x09d80160 sendSetNotificationsEventTrace=0x09d80190 setAllAsyncResponseNotificationsTrace=0x09d801a8 setAllAttributeNotificationsTrace=0x09d8019c setNotificationTrace=0x09d801c0 typeOfCSPHWavePlayerSAMsgEvent=0x09d8015c */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_099d149c");
extern const char createProxyTraceName[] __asm__("s_099d14c8");
extern const char freeProxyTraceName[] __asm__("s_099d14f4");
extern const char loadComponentTraceName[] __asm__("s_099d151c");
extern const char setNotificationTraceName[] __asm__("s_099d1548");
extern const char clearNotificationTraceName[] __asm__("s_099d1578");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_099d15a8");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_099d15e8");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_099d1624");
extern const char processProxyEventTraceName[] __asm__("s_099d165c");
extern const char processChannelEventTraceName[] __asm__("s_099d168c");
extern const char processRequestStream_exTraceName[] __asm__("s_099d16c0");
extern const char processServiceNotification_exTraceName[] __asm__("s_099d16f8");
extern const char nameOfCSPHWavePlayerSAMsgEvent[] __asm__("s_099d1734");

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
CHBEventType typeOfCSPHWavePlayerSAMsgEvent(nameOfCSPHWavePlayerSAMsgEvent);
