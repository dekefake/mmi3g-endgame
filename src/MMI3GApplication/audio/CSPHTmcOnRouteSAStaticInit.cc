/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0905e0e4 _GLOBAL__I_constructorTrace=0x0905e0c8 _Z41__static_initialization_and_destruction_0ii=0x0905dc68 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7df74 constructorTrace=0x09d7dfb0 createProxyTrace=0x09d7dfa4 freeProxyTrace=0x09d7df98 loadComponentTrace=0x09d7df8c processChannelEventTrace=0x09d7df38 processProxyEventTrace=0x09d7df44 processRequestStream_exTrace=0x09d7df2c processServiceNotification_exTrace=0x09d7df20 sendSetNotificationsEventTrace=0x09d7df50 setAllAsyncResponseNotificationsTrace=0x09d7df68 setAllAttributeNotificationsTrace=0x09d7df5c setNotificationTrace=0x09d7df80 typeOfCSPHTmcOnRouteSAMsgEvent=0x09d7df1c */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_0998ae60");
extern const char createProxyTraceName[] __asm__("s_0998ae8c");
extern const char freeProxyTraceName[] __asm__("s_0998aeb8");
extern const char loadComponentTraceName[] __asm__("s_0998aee0");
extern const char setNotificationTraceName[] __asm__("s_0998af0c");
extern const char clearNotificationTraceName[] __asm__("s_0998af3c");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_0998af6c");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_0998afac");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_0998afe8");
extern const char processProxyEventTraceName[] __asm__("s_0998b020");
extern const char processChannelEventTraceName[] __asm__("s_0998b050");
extern const char processRequestStream_exTraceName[] __asm__("s_0998b084");
extern const char processServiceNotification_exTraceName[] __asm__("s_0998b0bc");
extern const char nameOfCSPHTmcOnRouteSAMsgEvent[] __asm__("s_0998b0f8");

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
CHBEventType typeOfCSPHTmcOnRouteSAMsgEvent(nameOfCSPHTmcOnRouteSAMsgEvent);
