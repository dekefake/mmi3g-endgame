/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_userDataExportTrace=0x087ed274 _GLOBAL__I_userDataExportTrace=0x087ed258 _Z41__static_initialization_and_destruction_0ii=0x087ed1f4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 userDataExportTrace=0x09cfb1c8 */
#include "CHBTraceInfo.h"

extern const char userDataExportTraceName[] __asm__("s_096346d0");

CHBTraceInfo userDataExportTrace(userDataExportTraceName);
