/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x090ff300 _GLOBAL__I_constructorTrace=0x090ff2e4 _Z41__static_initialization_and_destruction_0ii=0x090fee84 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7fa34 constructorTrace=0x09d7fa70 createProxyTrace=0x09d7fa64 exTrace=0x09d7f9ec exTrace2=0x09d7f9e0 freeProxyTrace=0x09d7fa58 loadComponentTrace=0x09d7fa4c processChannelEventTrace=0x09d7f9f8 processProxyEventTrace=0x09d7fa04 sendSetNotificationsEventTrace=0x09d7fa10 setAllAsyncResponseNotificationsTrace=0x09d7fa28 setAllAttributeNotificationsTrace=0x09d7fa1c setNotificationTrace=0x09d7fa40 typeOfCSPHSSSSAMsgEvent=0x09d7f9dc */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_099c2608");
extern const char createProxyTraceName[] __asm__("s_099c262c");
extern const char freeProxyTraceName[] __asm__("s_099c2650");
extern const char loadComponentTraceName[] __asm__("s_099c2670");
extern const char setNotificationTraceName[] __asm__("s_099c2694");
extern const char clearNotificationTraceName[] __asm__("s_099c26bc");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_099c26e4");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_099c271c");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_099c2750");
extern const char processProxyEventTraceName[] __asm__("s_099c2780");
extern const char processChannelEventTraceName[] __asm__("s_099c27a8");
extern const char exTraceName[] __asm__("s_099c27d4");
extern const char exTraceName2[] __asm__("s_099c2804");
extern const char nameOfCSPHSSSSAMsgEvent[] __asm__("s_099c2838");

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
CHBTraceInfo exTrace(exTraceName);
CHBTraceInfo exTrace2(exTraceName2);
CHBEventType typeOfCSPHSSSSAMsgEvent(nameOfCSPHSSSSAMsgEvent);
