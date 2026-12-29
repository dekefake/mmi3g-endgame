/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x091171d4 _GLOBAL__I_constructorTrace=0x091171b8 _Z41__static_initialization_and_destruction_0ii=0x09116d58 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7ff34 constructorTrace=0x09d7ff70 createProxyTrace=0x09d7ff64 exTrace=0x09d7feec exTrace2=0x09d7fee0 freeProxyTrace=0x09d7ff58 loadComponentTrace=0x09d7ff4c processChannelEventTrace=0x09d7fef8 processProxyEventTrace=0x09d7ff04 sendSetNotificationsEventTrace=0x09d7ff10 setAllAsyncResponseNotificationsTrace=0x09d7ff28 setAllAttributeNotificationsTrace=0x09d7ff1c setNotificationTrace=0x09d7ff40 typeOfCSPHTTSSAMsgEvent=0x09d7fedc */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_099ccf2c");
extern const char createProxyTraceName[] __asm__("s_099ccf50");
extern const char freeProxyTraceName[] __asm__("s_099ccf74");
extern const char loadComponentTraceName[] __asm__("s_099ccf94");
extern const char setNotificationTraceName[] __asm__("s_099ccfb8");
extern const char clearNotificationTraceName[] __asm__("s_099ccfe0");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_099cd008");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_099cd040");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_099cd074");
extern const char processProxyEventTraceName[] __asm__("s_099cd0a4");
extern const char processChannelEventTraceName[] __asm__("s_099cd0cc");
extern const char exTraceName[] __asm__("s_099cd0f8");
extern const char exTraceName2[] __asm__("s_099cd128");
extern const char nameOfCSPHTTSSAMsgEvent[] __asm__("s_099cd15c");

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
CHBEventType typeOfCSPHTTSSAMsgEvent(nameOfCSPHTTSSAMsgEvent);
