/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x090f7ba0 _GLOBAL__I_constructorTrace=0x090f7b84 _Z41__static_initialization_and_destruction_0ii=0x090f7724 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7f8f4 constructorTrace=0x09d7f930 createProxyTrace=0x09d7f924 exTrace=0x09d7f8ac exTrace2=0x09d7f8a0 freeProxyTrace=0x09d7f918 loadComponentTrace=0x09d7f90c processChannelEventTrace=0x09d7f8b8 processProxyEventTrace=0x09d7f8c4 sendSetNotificationsEventTrace=0x09d7f8d0 setAllAsyncResponseNotificationsTrace=0x09d7f8e8 setAllAttributeNotificationsTrace=0x09d7f8dc setNotificationTrace=0x09d7f900 typeOfCSPHSMSSAMsgEvent=0x09d7f89c */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_099bf6ec");
extern const char createProxyTraceName[] __asm__("s_099bf710");
extern const char freeProxyTraceName[] __asm__("s_099bf734");
extern const char loadComponentTraceName[] __asm__("s_099bf754");
extern const char setNotificationTraceName[] __asm__("s_099bf778");
extern const char clearNotificationTraceName[] __asm__("s_099bf7a0");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_099bf7c8");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_099bf800");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_099bf834");
extern const char processProxyEventTraceName[] __asm__("s_099bf864");
extern const char processChannelEventTraceName[] __asm__("s_099bf88c");
extern const char exTraceName[] __asm__("s_099bf8b8");
extern const char exTraceName2[] __asm__("s_099bf8e8");
extern const char nameOfCSPHSMSSAMsgEvent[] __asm__("s_099bf91c");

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
CHBEventType typeOfCSPHSMSSAMsgEvent(nameOfCSPHSMSSAMsgEvent);
