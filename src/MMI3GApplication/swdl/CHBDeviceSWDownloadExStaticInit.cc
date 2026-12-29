/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processMOSTMessageTrace=0x08767f2c _GLOBAL__I_processMOSTMessageTrace=0x08767f10 _Z41__static_initialization_and_destruction_0ii=0x08767e84 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processMOSTMessageTrace=0x09cf7694 readNotificationTrace=0x09cf7688 */
#include "CHBTraceInfo.h"

extern const char processMOSTMessageTraceName[] __asm__("s_095e50e4");
extern const char readNotificationTraceName[] __asm__("s_095e5124");

CHBTraceInfo processMOSTMessageTrace(processMOSTMessageTraceName);
CHBTraceInfo readNotificationTrace(readNotificationTraceName);
