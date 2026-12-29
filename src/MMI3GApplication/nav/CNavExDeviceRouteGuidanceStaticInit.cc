/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_responseRG_SignPostTrace=0x08e22f54 _GLOBAL__I_responseRG_SignPostTrace=0x08e22f38 _Z41__static_initialization_and_destruction_0ii=0x08e22eac _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 responseLR_LaneDescriptionTrace=0x09d108bc responseRG_SignPostTrace=0x09d108c8 */
#include "CHBTraceInfo.h"

extern const char responseRG_SignPostTraceName[] __asm__("s_09863914");
extern const char responseLR_LaneDescriptionTraceName[] __asm__("s_0986395c");

CHBTraceInfo responseRG_SignPostTrace(responseRG_SignPostTraceName);
CHBTraceInfo responseLR_LaneDescriptionTrace(responseLR_LaneDescriptionTraceName);
