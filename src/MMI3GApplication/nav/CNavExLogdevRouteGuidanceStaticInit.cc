/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_responseRG_SignPostTrace=0x08e2ba0c _GLOBAL__I_responseRG_SignPostTrace=0x08e2b9f0 _Z41__static_initialization_and_destruction_0ii=0x08e2b940 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 responseLR_LaneDescriptionTrace=0x09d10cc8 responseRG_SignPostDescriptionTrace=0x09d10cd4 responseRG_SignPostTrace=0x09d10ce0 */
#include "CHBTraceInfo.h"

extern const char responseRG_SignPostTraceName[] __asm__("s_09866bfc");
extern const char responseRG_SignPostDescriptionTraceName[] __asm__("s_09866c44");
extern const char responseLR_LaneDescriptionTraceName[] __asm__("s_09866c98");

CHBTraceInfo responseRG_SignPostTrace(responseRG_SignPostTraceName);
CHBTraceInfo responseRG_SignPostDescriptionTrace(responseRG_SignPostDescriptionTraceName);
CHBTraceInfo responseLR_LaneDescriptionTrace(responseLR_LaneDescriptionTraceName);
