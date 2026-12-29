/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x09090098 _GLOBAL__I_constructorTrace=0x0909007c _Z41__static_initialization_and_destruction_0ii=0x0908fc1c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7e634 constructorTrace=0x09d7e670 createProxyTrace=0x09d7e664 freeProxyTrace=0x09d7e658 loadComponentTrace=0x09d7e64c processChannelEventTrace=0x09d7e5f8 processProxyEventTrace=0x09d7e604 processRequestStream_exTrace=0x09d7e5ec processServiceNotification_exTrace=0x09d7e5e0 sendSetNotificationsEventTrace=0x09d7e610 setAllAsyncResponseNotificationsTrace=0x09d7e628 setAllAttributeNotificationsTrace=0x09d7e61c setNotificationTrace=0x09d7e640 typeOfCSPHAddressbookSAMsgEvent=0x09d7e5dc */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_09991498");
extern const char createProxyTraceName[] __asm__("s_099914c4");
extern const char freeProxyTraceName[] __asm__("s_099914f0");
extern const char loadComponentTraceName[] __asm__("s_09991518");
extern const char setNotificationTraceName[] __asm__("s_09991544");
extern const char clearNotificationTraceName[] __asm__("s_09991574");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_099915a4");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_099915e4");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_09991620");
extern const char processProxyEventTraceName[] __asm__("s_09991658");
extern const char processChannelEventTraceName[] __asm__("s_09991688");
extern const char processRequestStream_exTraceName[] __asm__("s_099916bc");
extern const char processServiceNotification_exTraceName[] __asm__("s_099916f4");
extern const char nameOfCSPHAddressbookSAMsgEvent[] __asm__("s_09991730");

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
CHBEventType typeOfCSPHAddressbookSAMsgEvent(nameOfCSPHAddressbookSAMsgEvent);
