/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_pOIOnRouteListTrace=0x08dab918 _GLOBAL__I_pOIOnRouteListTrace=0x08dab8fc _Z41__static_initialization_and_destruction_0ii=0x08dab898 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 pOIOnRouteListTrace=0x09d0f970 */
#include "CHBTraceInfo.h"

extern const char pOIOnRouteListTraceName[] __asm__("s_0984e354");

CHBTraceInfo pOIOnRouteListTrace(pOIOnRouteListTraceName);
