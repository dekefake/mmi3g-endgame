/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_getSmallSignTrace=0x08d04fd0 _GLOBAL__I_getSmallSignTrace=0x08d04fb4 _Z41__static_initialization_and_destruction_0ii=0x08d04f28 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 getBigSignTrace=0x09d0c858 getSmallSignTrace=0x09d0c864 */
#include "CHBTraceInfo.h"

extern const char getSmallSignTraceName[] __asm__("s_0982e880");
extern const char getBigSignTraceName[] __asm__("s_0982e8c0");

CHBTraceInfo getSmallSignTrace(getSmallSignTraceName);
CHBTraceInfo getBigSignTrace(getBigSignTraceName);
