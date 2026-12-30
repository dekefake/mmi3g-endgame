/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processMsgTrace=0x08400ef8 _GLOBAL__I_processMsgTrace=0x08400edc _Z41__static_initialization_and_destruction_0ii=0x08400e78 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processMsgTrace=0x09cdb3d8 */
#include "CHBTraceInfo.h"

extern const char processMsgTraceName[] __asm__("s_095056d4");

CHBTraceInfo processMsgTrace(processMsgTraceName);
