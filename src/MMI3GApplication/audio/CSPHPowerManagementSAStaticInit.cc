/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x090ef17c _GLOBAL__I_constructorTrace=0x090ef160 _Z41__static_initialization_and_destruction_0ii=0x090eed00 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7f714 constructorTrace=0x09d7f750 createProxyTrace=0x09d7f744 freeProxyTrace=0x09d7f738 loadComponentTrace=0x09d7f72c processChannelEventTrace=0x09d7f6d8 processProxyEventTrace=0x09d7f6e4 processRequestStream_exTrace=0x09d7f6cc processServiceNotification_exTrace=0x09d7f6c0 sendSetNotificationsEventTrace=0x09d7f6f0 setAllAsyncResponseNotificationsTrace=0x09d7f708 setAllAttributeNotificationsTrace=0x09d7f6fc setNotificationTrace=0x09d7f720 typeOfCSPHPowerManagementSAMsgEvent=0x09d7f6bc */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_099bba64");
extern const char createProxyTraceName[] __asm__("s_099bba94");
extern const char freeProxyTraceName[] __asm__("s_099bbac4");
extern const char loadComponentTraceName[] __asm__("s_099bbaf0");
extern const char setNotificationTraceName[] __asm__("s_099bbb20");
extern const char clearNotificationTraceName[] __asm__("s_099bbb54");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_099bbb88");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_099bbbcc");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_099bbc0c");
extern const char processProxyEventTraceName[] __asm__("s_099bbc48");
extern const char processChannelEventTraceName[] __asm__("s_099bbc7c");
extern const char processRequestStream_exTraceName[] __asm__("s_099bbcb4");
extern const char processServiceNotification_exTraceName[] __asm__("s_099bbcf0");
extern const char nameOfCSPHPowerManagementSAMsgEvent[] __asm__("s_099bbd30");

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
CHBEventType typeOfCSPHPowerManagementSAMsgEvent(nameOfCSPHPowerManagementSAMsgEvent);
