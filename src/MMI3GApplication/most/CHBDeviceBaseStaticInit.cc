/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processMOSTMessageTrace=0x08091ea8 _GLOBAL__I_processMOSTMessageTrace=0x08091e8c _Z41__static_initialization_and_destruction_0ii=0x08091d14 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processMOSTMessageTrace=0x09a6b838 readNotificationCheckTrace=0x09a6b82c readNotificationTrace=0x09a6b820 */
#include "CHBTraceInfo.h"

extern const char processMOSTMessageTraceName[] __asm__("s_093d7684");
extern const char readNotificationCheckTraceName[] __asm__("s_093d76c8");
extern const char readNotificationTraceName[] __asm__("s_093d7710");

CHBTraceInfo processMOSTMessageTrace(processMOSTMessageTraceName);
CHBTraceInfo readNotificationCheckTrace(readNotificationCheckTraceName);
CHBTraceInfo readNotificationTrace(readNotificationTraceName);
