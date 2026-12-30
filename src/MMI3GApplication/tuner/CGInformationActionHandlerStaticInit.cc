/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_textString=0x08361040 _GLOBAL__I_textString=0x08361024 _Z41__static_initialization_and_destruction_0ii=0x08360f6c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 textString=0x09cd907c updateStationListAMTrace=0x09cd9064 updateStationListFMTrace=0x09cd9070 */
#include "CHBString.h"
#include "CHBTraceInfo.h"

extern const char textText[] __asm__("s_0949398c");
extern const char updateStationListFMTraceName[] __asm__("s_09493990");
extern const char updateStationListAMTraceName[] __asm__("s_094939dc");

CHBString textString(textText);
CHBTraceInfo updateStationListFMTrace(updateStationListFMTraceName);
CHBTraceInfo updateStationListAMTrace(updateStationListAMTraceName);
