/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_prepareTrace=0x08162828 _GLOBAL__I_prepareTrace=0x0816280c _Z41__static_initialization_and_destruction_0ii=0x08162660 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 dbgTrace=0x09a6dc44 fRtxTrace=0x09a6dc74 prepareTrace=0x09a6dc8c requestEBTrace=0x09a6dc5c requestRBTrace=0x09a6dc68 selectTrace=0x09a6dc80 updateRBTrace=0x09a6dc50 */
#include "CHBTraceInfo.h"

extern const char prepareTraceName[] __asm__("s_09400764");
extern const char selectTraceName[] __asm__("s_094007b0");
extern const char fRtxTraceName[] __asm__("s_094007fc");
extern const char requestRBTraceName[] __asm__("s_09400844");
extern const char requestEBTraceName[] __asm__("s_09400894");
extern const char updateRBTraceName[] __asm__("s_094008e4");
extern const char dbgTraceName[] __asm__("s_09400930");

CHBTraceInfo prepareTrace(prepareTraceName);
CHBTraceInfo selectTrace(selectTraceName);
CHBTraceInfo fRtxTrace(fRtxTraceName);
CHBTraceInfo requestRBTrace(requestRBTraceName);
CHBTraceInfo requestEBTrace(requestEBTraceName);
CHBTraceInfo updateRBTrace(updateRBTraceName);
CHBTraceInfo dbgTrace(dbgTraceName);
