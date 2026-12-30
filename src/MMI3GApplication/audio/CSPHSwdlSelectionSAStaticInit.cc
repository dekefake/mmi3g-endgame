/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0910c864 _GLOBAL__I_constructorTrace=0x0910c848 _Z41__static_initialization_and_destruction_0ii=0x0910c3e8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7fd54 constructorTrace=0x09d7fd90 createProxyTrace=0x09d7fd84 freeProxyTrace=0x09d7fd78 loadComponentTrace=0x09d7fd6c processChannelEventTrace=0x09d7fd18 processProxyEventTrace=0x09d7fd24 processRequestStream_exTrace=0x09d7fd0c processServiceNotification_exTrace=0x09d7fd00 sendSetNotificationsEventTrace=0x09d7fd30 setAllAsyncResponseNotificationsTrace=0x09d7fd48 setAllAttributeNotificationsTrace=0x09d7fd3c setNotificationTrace=0x09d7fd60 typeOfCSPHSwdlSelectionSAMsgEvent=0x09d7fcfc */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_099c8b58");
extern const char createProxyTraceName[] __asm__("s_099c8b84");
extern const char freeProxyTraceName[] __asm__("s_099c8bb0");
extern const char loadComponentTraceName[] __asm__("s_099c8bdc");
extern const char setNotificationTraceName[] __asm__("s_099c8c0c");
extern const char clearNotificationTraceName[] __asm__("s_099c8c3c");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_099c8c70");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_099c8cb4");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_099c8cf4");
extern const char processProxyEventTraceName[] __asm__("s_099c8d30");
extern const char processChannelEventTraceName[] __asm__("s_099c8d64");
extern const char processRequestStream_exTraceName[] __asm__("s_099c8d98");
extern const char processServiceNotification_exTraceName[] __asm__("s_099c8dd0");
extern const char nameOfCSPHSwdlSelectionSAMsgEvent[] __asm__("s_099c8e10");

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
CHBEventType typeOfCSPHSwdlSelectionSAMsgEvent(nameOfCSPHSwdlSelectionSAMsgEvent);
