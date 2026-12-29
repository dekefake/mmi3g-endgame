/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_openFileForDebugTrace=0x08f9e99c _GLOBAL__I_openFileForDebugTrace=0x08f9e980 _Z41__static_initialization_and_destruction_0ii=0x08f9e8f4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 closeFileForDebugTrace=0x09d77898 openFileForDebugTrace=0x09d778a4 */
#include "CHBTraceInfo.h"

extern const char openFileForDebugTraceName[] __asm__("s_09948a90");
extern const char closeFileForDebugTraceName[] __asm__("s_09948acc");

CHBTraceInfo openFileForDebugTrace(openFileForDebugTraceName);
CHBTraceInfo closeFileForDebugTrace(closeFileForDebugTraceName);
