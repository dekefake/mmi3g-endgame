/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x09105950 _GLOBAL__I_constructorTrace=0x09105934 _Z41__static_initialization_and_destruction_0ii=0x091054d4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7fc14 constructorTrace=0x09d7fc50 createProxyTrace=0x09d7fc44 freeProxyTrace=0x09d7fc38 loadComponentTrace=0x09d7fc2c processChannelEventTrace=0x09d7fbd8 processProxyEventTrace=0x09d7fbe4 processRequestStream_exTrace=0x09d7fbcc processServiceNotification_exTrace=0x09d7fbc0 sendSetNotificationsEventTrace=0x09d7fbf0 setAllAsyncResponseNotificationsTrace=0x09d7fc08 setAllAttributeNotificationsTrace=0x09d7fbfc setNotificationTrace=0x09d7fc20 typeOfCSPHSwdlLoggingSAMsgEvent=0x09d7fbbc */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_099c5730");
extern const char createProxyTraceName[] __asm__("s_099c575c");
extern const char freeProxyTraceName[] __asm__("s_099c5788");
extern const char loadComponentTraceName[] __asm__("s_099c57b0");
extern const char setNotificationTraceName[] __asm__("s_099c57dc");
extern const char clearNotificationTraceName[] __asm__("s_099c580c");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_099c583c");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_099c587c");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_099c58b8");
extern const char processProxyEventTraceName[] __asm__("s_099c58f0");
extern const char processChannelEventTraceName[] __asm__("s_099c5920");
extern const char processRequestStream_exTraceName[] __asm__("s_099c5954");
extern const char processServiceNotification_exTraceName[] __asm__("s_099c598c");
extern const char nameOfCSPHSwdlLoggingSAMsgEvent[] __asm__("s_099c59c8");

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
CHBEventType typeOfCSPHSwdlLoggingSAMsgEvent(nameOfCSPHSwdlLoggingSAMsgEvent);
