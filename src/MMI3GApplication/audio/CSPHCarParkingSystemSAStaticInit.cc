/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x090b72d8 _GLOBAL__I_constructorTrace=0x090b72bc _Z41__static_initialization_and_destruction_0ii=0x090b6e5c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7ed14 constructorTrace=0x09d7ed50 createProxyTrace=0x09d7ed44 freeProxyTrace=0x09d7ed38 loadComponentTrace=0x09d7ed2c processChannelEventTrace=0x09d7ecd8 processProxyEventTrace=0x09d7ece4 processRequestStream_exTrace=0x09d7eccc processServiceNotification_exTrace=0x09d7ecc0 sendSetNotificationsEventTrace=0x09d7ecf0 setAllAsyncResponseNotificationsTrace=0x09d7ed08 setAllAttributeNotificationsTrace=0x09d7ecfc setNotificationTrace=0x09d7ed20 typeOfCSPHCarParkingSystemSAMsgEvent=0x09d7ecbc */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_099a3c80");
extern const char createProxyTraceName[] __asm__("s_099a3cb0");
extern const char freeProxyTraceName[] __asm__("s_099a3ce0");
extern const char loadComponentTraceName[] __asm__("s_099a3d10");
extern const char setNotificationTraceName[] __asm__("s_099a3d44");
extern const char clearNotificationTraceName[] __asm__("s_099a3d78");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_099a3db0");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_099a3df4");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_099a3e34");
extern const char processProxyEventTraceName[] __asm__("s_099a3e74");
extern const char processChannelEventTraceName[] __asm__("s_099a3eac");
extern const char processRequestStream_exTraceName[] __asm__("s_099a3ee4");
extern const char processServiceNotification_exTraceName[] __asm__("s_099a3f20");
extern const char nameOfCSPHCarParkingSystemSAMsgEvent[] __asm__("s_099a3f64");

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
CHBEventType typeOfCSPHCarParkingSystemSAMsgEvent(nameOfCSPHCarParkingSystemSAMsgEvent);
