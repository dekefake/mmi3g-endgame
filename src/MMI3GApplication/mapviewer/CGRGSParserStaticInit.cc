/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_calcSymbolInternTrace=0x080d1418 _GLOBAL__I_calcSymbolInternTrace=0x080d13fc _Z41__static_initialization_and_destruction_0ii=0x080d134c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 calcSymbolInternTrace=0x09a6c72c calculateSymbolTrace=0x09a6c720 setManeuverElementTrace=0x09a6c714 */
#include "CHBTraceInfo.h"

extern const char calcSymbolInternTraceName[] __asm__("s_093e2088");
extern const char calculateSymbolTraceName[] __asm__("s_093e20b8");
extern const char setManeuverElementTraceName[] __asm__("s_093e20e8");

CHBTraceInfo calcSymbolInternTrace(calcSymbolInternTraceName);
CHBTraceInfo calculateSymbolTrace(calculateSymbolTraceName);
CHBTraceInfo setManeuverElementTrace(setManeuverElementTraceName);
