/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x09099108 _GLOBAL__I_constructorTrace=0x090990ec _Z41__static_initialization_and_destruction_0ii=0x09098c8c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7e814 constructorTrace=0x09d7e850 createProxyTrace=0x09d7e844 freeProxyTrace=0x09d7e838 loadComponentTrace=0x09d7e82c processChannelEventTrace=0x09d7e7d8 processProxyEventTrace=0x09d7e7e4 processRequestStream_exTrace=0x09d7e7cc processServiceNotification_exTrace=0x09d7e7c0 sendSetNotificationsEventTrace=0x09d7e7f0 setAllAsyncResponseNotificationsTrace=0x09d7e808 setAllAttributeNotificationsTrace=0x09d7e7fc setNotificationTrace=0x09d7e820 typeOfCSPHBluetoothSAMsgEvent=0x09d7e7bc */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_0999559c");
extern const char createProxyTraceName[] __asm__("s_099955c4");
extern const char freeProxyTraceName[] __asm__("s_099955ec");
extern const char loadComponentTraceName[] __asm__("s_09995614");
extern const char setNotificationTraceName[] __asm__("s_09995640");
extern const char clearNotificationTraceName[] __asm__("s_0999566c");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_0999569c");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_099956dc");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_09995718");
extern const char processProxyEventTraceName[] __asm__("s_09995750");
extern const char processChannelEventTraceName[] __asm__("s_09995780");
extern const char processRequestStream_exTraceName[] __asm__("s_099957b0");
extern const char processServiceNotification_exTraceName[] __asm__("s_099957e4");
extern const char nameOfCSPHBluetoothSAMsgEvent[] __asm__("s_09995820");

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
CHBEventType typeOfCSPHBluetoothSAMsgEvent(nameOfCSPHBluetoothSAMsgEvent);
