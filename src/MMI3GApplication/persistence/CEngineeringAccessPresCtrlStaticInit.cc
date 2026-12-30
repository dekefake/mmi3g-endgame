/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWriteIntTrace=0x088ff638 _GLOBAL__I_requestWriteIntTrace=0x088ff61c _Z41__static_initialization_and_destruction_0ii=0x088ff3e4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 clearAllNotificationTrace=0x09d031c4 ppcManagementTrace=0x09d031b8 requestAddNotificationsTrace=0x09d031dc requestReadArrayTrace=0x09d031e8 requestReadBufferTrace=0x09d03218 requestReadIntTrace=0x09d03230 requestReadStringTrace=0x09d03200 requestRemoveNotificationsTrace=0x09d031d0 requestWriteArrayTrace=0x09d031f4 requestWriteBufferTrace=0x09d03224 requestWriteIntTrace=0x09d0323c requestWriteStringTrace=0x09d0320c */
#include "CHBTraceInfo.h"

extern const char requestWriteIntTraceName[] __asm__("s_096b9f1c");
extern const char requestReadIntTraceName[] __asm__("s_096b9f6c");
extern const char requestWriteBufferTraceName[] __asm__("s_096b9fbc");
extern const char requestReadBufferTraceName[] __asm__("s_096ba010");
extern const char requestWriteStringTraceName[] __asm__("s_096ba064");
extern const char requestReadStringTraceName[] __asm__("s_096ba0b8");
extern const char requestWriteArrayTraceName[] __asm__("s_096ba10c");
extern const char requestReadArrayTraceName[] __asm__("s_096ba160");
extern const char requestAddNotificationsTraceName[] __asm__("s_096ba1b4");
extern const char requestRemoveNotificationsTraceName[] __asm__("s_096ba20c");
extern const char clearAllNotificationTraceName[] __asm__("s_096ba268");
extern const char ppcManagementTraceName[] __asm__("s_096ba2c0");

CHBTraceInfo requestWriteIntTrace(requestWriteIntTraceName);
CHBTraceInfo requestReadIntTrace(requestReadIntTraceName);
CHBTraceInfo requestWriteBufferTrace(requestWriteBufferTraceName);
CHBTraceInfo requestReadBufferTrace(requestReadBufferTraceName);
CHBTraceInfo requestWriteStringTrace(requestWriteStringTraceName);
CHBTraceInfo requestReadStringTrace(requestReadStringTraceName);
CHBTraceInfo requestWriteArrayTrace(requestWriteArrayTraceName);
CHBTraceInfo requestReadArrayTrace(requestReadArrayTraceName);
CHBTraceInfo requestAddNotificationsTrace(requestAddNotificationsTraceName);
CHBTraceInfo requestRemoveNotificationsTrace(requestRemoveNotificationsTraceName);
CHBTraceInfo clearAllNotificationTrace(clearAllNotificationTraceName);
CHBTraceInfo ppcManagementTrace(ppcManagementTraceName);
