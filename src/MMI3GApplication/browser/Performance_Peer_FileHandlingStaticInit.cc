/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_fileHandlingTrace=0x083c67b8 _GLOBAL__I_fileHandlingTrace=0x083c679c _Z41__static_initialization_and_destruction_0ii=0x083c66ec _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 fileHandlingTrace=0x09cd9c10 fileReadTrace=0x09cd9c04 fileWriteTrace=0x09cd9bf8 */
#include "CHBTraceInfo.h"

extern const char fileHandlingTraceName[] __asm__("s_094f4a58");
extern const char fileReadTraceName[] __asm__("s_094f4a90");
extern const char fileWriteTraceName[] __asm__("s_094f4ac4");

CHBTraceInfo fileHandlingTrace(fileHandlingTraceName);
CHBTraceInfo fileReadTrace(fileReadTraceName);
CHBTraceInfo fileWriteTrace(fileWriteTraceName);
