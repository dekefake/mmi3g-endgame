/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_setPos_PositionTrace=0x08e246dc _GLOBAL__I_setPos_PositionTrace=0x08e246c0 _Z41__static_initialization_and_destruction_0ii=0x08e24634 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 responsePos_PositionDescriptionTrace=0x09d10958 setPos_PositionTrace=0x09d10964 */
#include "CHBTraceInfo.h"

extern const char setPos_PositionTraceName[] __asm__("s_098640fc");
extern const char responsePos_PositionDescriptionTraceName[] __asm__("s_0986413c");

CHBTraceInfo setPos_PositionTrace(setPos_PositionTraceName);
CHBTraceInfo responsePos_PositionDescriptionTrace(responsePos_PositionDescriptionTraceName);
