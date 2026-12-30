/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x090cb3e0 _GLOBAL__I_constructorTrace=0x090cb3c4 _Z41__static_initialization_and_destruction_0ii=0x090caf64 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7f174 constructorTrace=0x09d7f1b0 createProxyTrace=0x09d7f1a4 freeProxyTrace=0x09d7f198 loadComponentTrace=0x09d7f18c processChannelEventTrace=0x09d7f138 processProxyEventTrace=0x09d7f144 processRequestStream_exTrace=0x09d7f12c processServiceNotification_exTrace=0x09d7f120 sendSetNotificationsEventTrace=0x09d7f150 setAllAsyncResponseNotificationsTrace=0x09d7f168 setAllAttributeNotificationsTrace=0x09d7f15c setNotificationTrace=0x09d7f180 typeOfCSPHInfotainmentRecorderSAMsgEvent=0x09d7f11c */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_099acfd0");
extern const char createProxyTraceName[] __asm__("s_099ad004");
extern const char freeProxyTraceName[] __asm__("s_099ad038");
extern const char loadComponentTraceName[] __asm__("s_099ad06c");
extern const char setNotificationTraceName[] __asm__("s_099ad0a4");
extern const char clearNotificationTraceName[] __asm__("s_099ad0dc");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_099ad118");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_099ad160");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_099ad1a4");
extern const char processProxyEventTraceName[] __asm__("s_099ad1e8");
extern const char processChannelEventTraceName[] __asm__("s_099ad224");
extern const char processRequestStream_exTraceName[] __asm__("s_099ad260");
extern const char processServiceNotification_exTraceName[] __asm__("s_099ad2a0");
extern const char nameOfCSPHInfotainmentRecorderSAMsgEvent[] __asm__("s_099ad2e8");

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
CHBEventType typeOfCSPHInfotainmentRecorderSAMsgEvent(nameOfCSPHInfotainmentRecorderSAMsgEvent);
