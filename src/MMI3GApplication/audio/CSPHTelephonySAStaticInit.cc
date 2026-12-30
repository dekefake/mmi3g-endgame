/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0911253c _GLOBAL__I_constructorTrace=0x09112520 _Z41__static_initialization_and_destruction_0ii=0x091120c0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7fdf4 constructorTrace=0x09d7fe30 createProxyTrace=0x09d7fe24 freeProxyTrace=0x09d7fe18 loadComponentTrace=0x09d7fe0c processChannelEventTrace=0x09d7fdb8 processProxyEventTrace=0x09d7fdc4 processRequestStream_exTrace=0x09d7fdac processServiceNotification_exTrace=0x09d7fda0 sendSetNotificationsEventTrace=0x09d7fdd0 setAllAsyncResponseNotificationsTrace=0x09d7fde8 setAllAttributeNotificationsTrace=0x09d7fddc setNotificationTrace=0x09d7fe00 typeOfCSPHTelephonySAMsgEvent=0x09d7fd9c */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_099cb138");
extern const char createProxyTraceName[] __asm__("s_099cb160");
extern const char freeProxyTraceName[] __asm__("s_099cb188");
extern const char loadComponentTraceName[] __asm__("s_099cb1b0");
extern const char setNotificationTraceName[] __asm__("s_099cb1dc");
extern const char clearNotificationTraceName[] __asm__("s_099cb208");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_099cb238");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_099cb278");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_099cb2b4");
extern const char processProxyEventTraceName[] __asm__("s_099cb2ec");
extern const char processChannelEventTraceName[] __asm__("s_099cb31c");
extern const char processRequestStream_exTraceName[] __asm__("s_099cb34c");
extern const char processServiceNotification_exTraceName[] __asm__("s_099cb380");
extern const char nameOfCSPHTelephonySAMsgEvent[] __asm__("s_099cb3bc");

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
CHBEventType typeOfCSPHTelephonySAMsgEvent(nameOfCSPHTelephonySAMsgEvent);
