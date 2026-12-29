/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _GLOBAL__D_defaultManeuverStyle=0x09273f70 _GLOBAL__I_defaultManeuverStyle=0x09273f54 _Z41__static_initialization_and_destruction_0ii=0x09273ea8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN15CGMapStyleColorD1Ev=0x0926a286 _ZN15CGMapStyleGroupC1Ev=0x09336a00 _ZN15CGMapStyleRangeD1Ev=0x0926a294 defaultManeuverStyle=0x09d856dc requestTextureTrace=0x09d856d0 */
#include "CGMapStyleGroup.h"
#include "CHBTraceInfo.h"

extern const char requestTextureTraceName[] __asm__("s_099fc834");

CGMapStyleGroup defaultManeuverStyle;
CHBTraceInfo requestTextureTrace(requestTextureTraceName);
