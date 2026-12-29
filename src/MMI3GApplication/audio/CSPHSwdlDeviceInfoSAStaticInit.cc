/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x09103bb4 _GLOBAL__I_constructorTrace=0x09103b98 _Z41__static_initialization_and_destruction_0ii=0x09103738 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7fb74 constructorTrace=0x09d7fbb0 createProxyTrace=0x09d7fba4 freeProxyTrace=0x09d7fb98 loadComponentTrace=0x09d7fb8c processChannelEventTrace=0x09d7fb38 processProxyEventTrace=0x09d7fb44 processRequestStream_exTrace=0x09d7fb2c processServiceNotification_exTrace=0x09d7fb20 sendSetNotificationsEventTrace=0x09d7fb50 setAllAsyncResponseNotificationsTrace=0x09d7fb68 setAllAttributeNotificationsTrace=0x09d7fb5c setNotificationTrace=0x09d7fb80 typeOfCSPHSwdlDeviceInfoSAMsgEvent=0x09d7fb1c */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_099c49ec");
extern const char createProxyTraceName[] __asm__("s_099c4a1c");
extern const char freeProxyTraceName[] __asm__("s_099c4a4c");
extern const char loadComponentTraceName[] __asm__("s_099c4a78");
extern const char setNotificationTraceName[] __asm__("s_099c4aa8");
extern const char clearNotificationTraceName[] __asm__("s_099c4adc");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_099c4b10");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_099c4b54");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_099c4b94");
extern const char processProxyEventTraceName[] __asm__("s_099c4bd0");
extern const char processChannelEventTraceName[] __asm__("s_099c4c04");
extern const char processRequestStream_exTraceName[] __asm__("s_099c4c3c");
extern const char processServiceNotification_exTraceName[] __asm__("s_099c4c78");
extern const char nameOfCSPHSwdlDeviceInfoSAMsgEvent[] __asm__("s_099c4cb8");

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
CHBEventType typeOfCSPHSwdlDeviceInfoSAMsgEvent(nameOfCSPHSwdlDeviceInfoSAMsgEvent);
