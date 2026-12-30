/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_mountTrace=0x086eece8 _GLOBAL__I_mountTrace=0x086eeccc _Z41__static_initialization_and_destruction_0ii=0x086eec1c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 mountTrace=0x09cf5980 reMountTrace=0x09cf5974 unMountTrace=0x09cf5968 */
#include "CHBTraceInfo.h"

extern const char mountTraceName[] __asm__("s_095cfd48");
extern const char reMountTraceName[] __asm__("s_095cfd74");
extern const char unMountTraceName[] __asm__("s_095cfda4");

CHBTraceInfo mountTrace(mountTraceName);
CHBTraceInfo reMountTrace(reMountTraceName);
CHBTraceInfo unMountTrace(unMountTraceName);
