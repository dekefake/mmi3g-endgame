/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_sendAvailableMessageTrace=0x080a16bc _GLOBAL__I_sendAvailableMessageTrace=0x080a16a0 _Z41__static_initialization_and_destruction_0ii=0x080a15cc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 addNotificationListenerTrace=0x09a6badc readNotificationTrace=0x09a6bad0 sendAutoStatusMessageTrace=0x09a6bac4 sendAvailableMessageTrace=0x09a6bae8 */
#include "CHBTraceInfo.h"

extern const char sendAvailableMessageTraceName[] __asm__("s_093d955c");
extern const char addNotificationListenerTraceName[] __asm__("s_093d95a8");
extern const char readNotificationTraceName[] __asm__("s_093d95f8");
extern const char sendAutoStatusMessageTraceName[] __asm__("s_093d9640");

CHBTraceInfo sendAvailableMessageTrace(sendAvailableMessageTraceName);
CHBTraceInfo addNotificationListenerTrace(addNotificationListenerTraceName);
CHBTraceInfo readNotificationTrace(readNotificationTraceName);
CHBTraceInfo sendAutoStatusMessageTrace(sendAutoStatusMessageTraceName);
