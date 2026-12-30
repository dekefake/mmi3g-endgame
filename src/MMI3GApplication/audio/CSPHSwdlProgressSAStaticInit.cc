/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x09107a54 _GLOBAL__I_constructorTrace=0x09107a38 _Z41__static_initialization_and_destruction_0ii=0x091075d8 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7fcb4 constructorTrace=0x09d7fcf0 createProxyTrace=0x09d7fce4 freeProxyTrace=0x09d7fcd8 loadComponentTrace=0x09d7fccc processChannelEventTrace=0x09d7fc78 processProxyEventTrace=0x09d7fc84 processRequestStream_exTrace=0x09d7fc6c processServiceNotification_exTrace=0x09d7fc60 sendSetNotificationsEventTrace=0x09d7fc90 setAllAsyncResponseNotificationsTrace=0x09d7fca8 setAllAttributeNotificationsTrace=0x09d7fc9c setNotificationTrace=0x09d7fcc0 typeOfCSPHSwdlProgressSAMsgEvent=0x09d7fc5c */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_099c6548");
extern const char createProxyTraceName[] __asm__("s_099c6574");
extern const char freeProxyTraceName[] __asm__("s_099c65a0");
extern const char loadComponentTraceName[] __asm__("s_099c65cc");
extern const char setNotificationTraceName[] __asm__("s_099c65fc");
extern const char clearNotificationTraceName[] __asm__("s_099c662c");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_099c6660");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_099c66a0");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_099c66dc");
extern const char processProxyEventTraceName[] __asm__("s_099c6718");
extern const char processChannelEventTraceName[] __asm__("s_099c674c");
extern const char processRequestStream_exTraceName[] __asm__("s_099c6780");
extern const char processServiceNotification_exTraceName[] __asm__("s_099c67b8");
extern const char nameOfCSPHSwdlProgressSAMsgEvent[] __asm__("s_099c67f8");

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
CHBEventType typeOfCSPHSwdlProgressSAMsgEvent(nameOfCSPHSwdlProgressSAMsgEvent);
