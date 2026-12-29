/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x090cca0c _GLOBAL__I_constructorTrace=0x090cc9f0 _Z41__static_initialization_and_destruction_0ii=0x090cc590 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7f214 constructorTrace=0x09d7f250 createProxyTrace=0x09d7f244 freeProxyTrace=0x09d7f238 loadComponentTrace=0x09d7f22c processChannelEventTrace=0x09d7f1d8 processProxyEventTrace=0x09d7f1e4 processRequestStream_exTrace=0x09d7f1cc processServiceNotification_exTrace=0x09d7f1c0 sendSetNotificationsEventTrace=0x09d7f1f0 setAllAsyncResponseNotificationsTrace=0x09d7f208 setAllAttributeNotificationsTrace=0x09d7f1fc setNotificationTrace=0x09d7f220 typeOfCSPHKeyPanelSAMsgEvent=0x09d7f1bc */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_099ad968");
extern const char createProxyTraceName[] __asm__("s_099ad990");
extern const char freeProxyTraceName[] __asm__("s_099ad9b8");
extern const char loadComponentTraceName[] __asm__("s_099ad9e0");
extern const char setNotificationTraceName[] __asm__("s_099ada0c");
extern const char clearNotificationTraceName[] __asm__("s_099ada38");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_099ada68");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_099adaa4");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_099adadc");
extern const char processProxyEventTraceName[] __asm__("s_099adb14");
extern const char processChannelEventTraceName[] __asm__("s_099adb44");
extern const char processRequestStream_exTraceName[] __asm__("s_099adb74");
extern const char processServiceNotification_exTraceName[] __asm__("s_099adba8");
extern const char nameOfCSPHKeyPanelSAMsgEvent[] __asm__("s_099adbe4");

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
CHBEventType typeOfCSPHKeyPanelSAMsgEvent(nameOfCSPHKeyPanelSAMsgEvent);
