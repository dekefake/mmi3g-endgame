/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestInsertTrace=0x085f103c _GLOBAL__I_requestInsertTrace=0x085f1020 _Z41__static_initialization_and_destruction_0ii=0x085f0ec4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 requestAbortTrace=0x09ce279c requestEjectTrace=0x09ce27b4 requestInsertTrace=0x09ce27c0 requestSelectTrace=0x09ce27a8 responseDiagnosticInfoTrace=0x09ce2784 responseDiscInfoTrace=0x09ce2778 responseLoaderInfoTrace=0x09ce2790 */
#include "CHBTraceInfo.h"

extern const char requestInsertTraceName[] __asm__("s_09599e24");
extern const char requestEjectTraceName[] __asm__("s_09599e5c");
extern const char requestSelectTraceName[] __asm__("s_09599e94");
extern const char requestAbortTraceName[] __asm__("s_09599ecc");
extern const char responseLoaderInfoTraceName[] __asm__("s_09599f04");
extern const char responseDiagnosticInfoTraceName[] __asm__("s_09599f44");
extern const char responseDiscInfoTraceName[] __asm__("s_09599f88");

CHBTraceInfo requestInsertTrace(requestInsertTraceName);
CHBTraceInfo requestEjectTrace(requestEjectTraceName);
CHBTraceInfo requestSelectTrace(requestSelectTraceName);
CHBTraceInfo requestAbortTrace(requestAbortTraceName);
CHBTraceInfo responseLoaderInfoTrace(responseLoaderInfoTraceName);
CHBTraceInfo responseDiagnosticInfoTrace(responseDiagnosticInfoTraceName);
CHBTraceInfo responseDiscInfoTrace(responseDiscInfoTraceName);
