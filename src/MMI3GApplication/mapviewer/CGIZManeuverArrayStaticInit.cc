/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_readManeuverTrace=0x08d572a8 _GLOBAL__I_readManeuverTrace=0x08d5728c _Z41__static_initialization_and_destruction_0ii=0x08d571dc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 calculateCombinationsTrace=0x09d0f340 getNextIntersectionToRequestTrace=0x09d0f34c readManeuverTrace=0x09d0f358 */
#include "CHBTraceInfo.h"

extern const char readManeuverTraceName[] __asm__("s_0983a2c0");
extern const char getNextIntersectionToRequestTraceName[] __asm__("s_0983a2f0");
extern const char calculateCombinationsTraceName[] __asm__("s_0983a330");

CHBTraceInfo readManeuverTrace(readManeuverTraceName);
CHBTraceInfo getNextIntersectionToRequestTrace(getNextIntersectionToRequestTraceName);
CHBTraceInfo calculateCombinationsTrace(calculateCombinationsTraceName);
