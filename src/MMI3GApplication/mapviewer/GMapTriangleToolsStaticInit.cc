/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_dumpSurfacesTrace=0x0925a1c4 _GLOBAL__I_dumpSurfacesTrace=0x0925a1a8 _Z41__static_initialization_and_destruction_0ii=0x0925a11c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 dumpSurfacesTrace=0x09d83740 gfsurfacecreateTrace=0x09d83734 */
#include "CHBTraceInfo.h"

extern const char dumpSurfacesTraceName[] __asm__("s_099f7558");
extern const char gfsurfacecreateTraceName[] __asm__("s_099f7584");

CHBTraceInfo dumpSurfacesTrace(dumpSurfacesTraceName);
CHBTraceInfo gfsurfacecreateTrace(gfsurfacecreateTraceName);
