/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_responseGetMessagesTrace=0x0856d630 _GLOBAL__I_responseGetMessagesTrace=0x0856d614 _Z41__static_initialization_and_destruction_0ii=0x0856d4d0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 responseGetMessagesTrace=0x09ce0888 */
#include "CHBTraceInfo.h"

extern const char responseGetMessagesTraceName[] __asm__("s_09562c90");

CHBTraceInfo responseGetMessagesTrace(responseGetMessagesTraceName);
