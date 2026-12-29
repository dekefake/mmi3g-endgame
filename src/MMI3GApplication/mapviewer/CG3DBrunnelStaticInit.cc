/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_deleteTileTrace=0x092e03a8 _GLOBAL__I_deleteTileTrace=0x092e038c _Z41__static_initialization_and_destruction_0ii=0x092e0154 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 addSegmentTrace=0x09d89a3c checkForIntersectionTrace=0x09d89a24 deleteTileTrace=0x09d89a84 findNextKnotTrace=0x09d89a60 findRouteSegmentTrace=0x09d89a30 getHeightForPointTrace=0x09d89a18 getHeightForPositionTrace=0x09d89a0c getHeightFromTerrainTrace=0x09d89a6c getHeightOfElementTrace=0x09d89a00 interpolateHeightsTrace=0x09d89a54 lineStripFitsTrace=0x09d89a48 renderTrace=0x09d89a78 */
#include "CHBTraceInfo.h"

extern const char deleteTileTraceName[] __asm__("s_09a08fd4");
extern const char renderTraceName[] __asm__("s_09a09004");
extern const char getHeightFromTerrainTraceName[] __asm__("s_09a09030");
extern const char findNextKnotTraceName[] __asm__("s_09a0906c");
extern const char interpolateHeightsTraceName[] __asm__("s_09a090a0");
extern const char lineStripFitsTraceName[] __asm__("s_09a090d8");
extern const char addSegmentTraceName[] __asm__("s_09a0910c");
extern const char findRouteSegmentTraceName[] __asm__("s_09a0913c");
extern const char checkForIntersectionTraceName[] __asm__("s_09a09174");
extern const char getHeightForPointTraceName[] __asm__("s_09a091b0");
extern const char getHeightForPositionTraceName[] __asm__("s_09a091e8");
extern const char getHeightOfElementTraceName[] __asm__("s_09a09224");

CHBTraceInfo deleteTileTrace(deleteTileTraceName);
CHBTraceInfo renderTrace(renderTraceName);
CHBTraceInfo getHeightFromTerrainTrace(getHeightFromTerrainTraceName);
CHBTraceInfo findNextKnotTrace(findNextKnotTraceName);
CHBTraceInfo interpolateHeightsTrace(interpolateHeightsTraceName);
CHBTraceInfo lineStripFitsTrace(lineStripFitsTraceName);
CHBTraceInfo addSegmentTrace(addSegmentTraceName);
CHBTraceInfo findRouteSegmentTrace(findRouteSegmentTraceName);
CHBTraceInfo checkForIntersectionTrace(checkForIntersectionTraceName);
CHBTraceInfo getHeightForPointTrace(getHeightForPointTraceName);
CHBTraceInfo getHeightForPositionTrace(getHeightForPositionTraceName);
CHBTraceInfo getHeightOfElementTrace(getHeightOfElementTraceName);
