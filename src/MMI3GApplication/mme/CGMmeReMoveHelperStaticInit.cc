/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_generalTrace=0x083ecf84 _GLOBAL__I_generalTrace=0x083ecf68 _Z41__static_initialization_and_destruction_0ii=0x083ece94 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 deleteFileTrace=0x09cdab40 deleteFolderTrace=0x09cdab34 generalTrace=0x09cdab58 renameFileTrace=0x09cdab4c */
#include "CHBTraceInfo.h"

extern const char generalTraceName[] __asm__("s_09500af8");
extern const char renameFileTraceName[] __asm__("s_09500b30");
extern const char deleteFileTraceName[] __asm__("s_09500b6c");
extern const char deleteFolderTraceName[] __asm__("s_09500ba8");

CHBTraceInfo generalTrace(generalTraceName);
CHBTraceInfo renameFileTrace(renameFileTraceName);
CHBTraceInfo deleteFileTrace(deleteFileTraceName);
CHBTraceInfo deleteFolderTrace(deleteFolderTraceName);
