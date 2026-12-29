/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_icudt35l_datPath=0x087935b8 _GLOBAL__I_icudt35l_datPath=0x0879359c _Z41__static_initialization_and_destruction_0ii=0x08793508 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 busyHandlerTrace=0x09cf8e44 icudt35l_datPath=0x09cf8e50 */
#include "CHBString.h"
#include "CHBTraceInfo.h"

extern const char icudt35l_datText[] __asm__("s_095f9540");
extern const char busyHandlerTraceName[] __asm__("s_095f9550");

CHBString icudt35l_datPath(icudt35l_datText);
CHBTraceInfo busyHandlerTrace(busyHandlerTraceName);
