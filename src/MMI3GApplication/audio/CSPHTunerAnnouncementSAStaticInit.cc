/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x09118960 _GLOBAL__I_constructorTrace=0x09118944 _Z41__static_initialization_and_destruction_0ii=0x091184e4 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearNotificationTrace=0x09d7ffd4 constructorTrace=0x09d80010 createProxyTrace=0x09d80004 freeProxyTrace=0x09d7fff8 loadComponentTrace=0x09d7ffec processChannelEventTrace=0x09d7ff98 processProxyEventTrace=0x09d7ffa4 processRequestStream_exTrace=0x09d7ff8c processServiceNotification_exTrace=0x09d7ff80 sendSetNotificationsEventTrace=0x09d7ffb0 setAllAsyncResponseNotificationsTrace=0x09d7ffc8 setAllAttributeNotificationsTrace=0x09d7ffbc setNotificationTrace=0x09d7ffe0 typeOfCSPHTunerAnnouncementSAMsgEvent=0x09d7ff7c */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_099cd928");
extern const char createProxyTraceName[] __asm__("s_099cd958");
extern const char freeProxyTraceName[] __asm__("s_099cd988");
extern const char loadComponentTraceName[] __asm__("s_099cd9b8");
extern const char setNotificationTraceName[] __asm__("s_099cd9ec");
extern const char clearNotificationTraceName[] __asm__("s_099cda20");
extern const char setAllAsyncResponseNotificationsTraceName[] __asm__("s_099cda58");
extern const char setAllAttributeNotificationsTraceName[] __asm__("s_099cdaa0");
extern const char sendSetNotificationsEventTraceName[] __asm__("s_099cdae4");
extern const char processProxyEventTraceName[] __asm__("s_099cdb24");
extern const char processChannelEventTraceName[] __asm__("s_099cdb5c");
extern const char processRequestStream_exTraceName[] __asm__("s_099cdb94");
extern const char processServiceNotification_exTraceName[] __asm__("s_099cdbd0");
extern const char nameOfCSPHTunerAnnouncementSAMsgEvent[] __asm__("s_099cdc14");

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
CHBEventType typeOfCSPHTunerAnnouncementSAMsgEvent(nameOfCSPHTunerAnnouncementSAMsgEvent);
