/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_updateTablesTrace=0x08f959e4 _GLOBAL__I_updateTablesTrace=0x08f959c8 _Z41__static_initialization_and_destruction_0ii=0x08f95964 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 updateTablesTrace=0x09d775e8 */
#include "CHBTraceInfo.h"

extern const char updateTablesTraceName[] __asm__("s_09943138");

CHBTraceInfo updateTablesTrace(updateTablesTraceName);
