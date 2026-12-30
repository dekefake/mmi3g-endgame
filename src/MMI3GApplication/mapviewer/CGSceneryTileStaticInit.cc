/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_initializeWithTrace=0x0936f744 _GLOBAL__I_initializeWithTrace=0x0936f728 _Z41__static_initialization_and_destruction_0ii=0x0936f630 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 collectLanduseTrace=0x09d8c45c collectSceneryElementTrace=0x09d8c450 createFloorPlaneElementsTrace=0x09d8c438 initializeWithTrace=0x09d8c468 mergeWallsTrace=0x09d8c444 */
#include "CHBTraceInfo.h"

extern const char initializeWithTraceName[] __asm__("s_09a186a0");
extern const char collectLanduseTraceName[] __asm__("s_09a186d8");
extern const char collectSceneryElementTraceName[] __asm__("s_09a18710");
extern const char mergeWallsTraceName[] __asm__("s_09a18750");
extern const char createFloorPlaneElementsTraceName[] __asm__("s_09a18784");

CHBTraceInfo initializeWithTrace(initializeWithTraceName);
CHBTraceInfo collectLanduseTrace(collectLanduseTraceName);
CHBTraceInfo collectSceneryElementTrace(collectSceneryElementTraceName);
CHBTraceInfo mergeWallsTrace(mergeWallsTraceName);
CHBTraceInfo createFloorPlaneElementsTrace(createFloorPlaneElementsTraceName);
