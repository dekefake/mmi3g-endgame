/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_getSQLTrackSessionTrace=0x087cfeb0 _GLOBAL__I_getSQLTrackSessionTrace=0x087cfe94 _Z41__static_initialization_and_destruction_0ii=0x087cfe30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 getSQLTrackSessionTrace=0x09cfa420 */
#include "CHBTraceInfo.h"

extern const char getSQLTrackSessionTraceName[] __asm__("s_09627280");

CHBTraceInfo getSQLTrackSessionTrace(getSQLTrackSessionTraceName);
