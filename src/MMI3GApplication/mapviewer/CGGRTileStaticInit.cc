/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_endTrace=0x092d1ca4 _GLOBAL__I_endTrace=0x092d1c88 _Z41__static_initialization_and_destruction_0ii=0x092d1b4c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 buildGDBTileTrace=0x09d896f4 buildGDBTile_LineTrace=0x09d896dc endTemporaryTileDataTrace=0x09d89700 endTrace=0x09d8970c setPhaseForTemporaryPolylineTrace=0x09d896d0 setSplitPosForTemporaryPolyLineTrace=0x09d896e8 */
#include "CHBTraceInfo.h"

extern const char endTraceName[] __asm__("s_09a06de8");
extern const char endTemporaryTileDataTraceName[] __asm__("s_09a06e10");
extern const char buildGDBTileTraceName[] __asm__("s_09a06e48");
extern const char setSplitPosForTemporaryPolyLineTraceName[] __asm__("s_09a06e78");
extern const char buildGDBTile_LineTraceName[] __asm__("s_09a06ebc");
extern const char setPhaseForTemporaryPolylineTraceName[] __asm__("s_09a06ef0");

CHBTraceInfo endTrace(endTraceName);
CHBTraceInfo endTemporaryTileDataTrace(endTemporaryTileDataTraceName);
CHBTraceInfo buildGDBTileTrace(buildGDBTileTraceName);
CHBTraceInfo setSplitPosForTemporaryPolyLineTrace(setSplitPosForTemporaryPolyLineTraceName);
CHBTraceInfo buildGDBTile_LineTrace(buildGDBTile_LineTraceName);
CHBTraceInfo setPhaseForTemporaryPolylineTrace(setPhaseForTemporaryPolylineTraceName);
