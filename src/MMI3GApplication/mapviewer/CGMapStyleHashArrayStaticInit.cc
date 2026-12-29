/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_getHashArrayTrace=0x08d1c3e8 _GLOBAL__I_getHashArrayTrace=0x08d1c3cc _Z41__static_initialization_and_destruction_0ii=0x08d1c31c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 getHashArrayTrace=0x09d0cd74 setHashValue1Trace=0x09d0cd68 setHashValue2Trace=0x09d0cd5c */
#include "CHBTraceInfo.h"

extern const char getHashArrayTraceName[] __asm__("s_09831c54");
extern const char setHashValue1TraceName[] __asm__("s_09831c90");
extern const char setHashValue2TraceName[] __asm__("s_09831ccc");

CHBTraceInfo getHashArrayTrace(getHashArrayTraceName);
CHBTraceInfo setHashValue1Trace(setHashValue1TraceName);
CHBTraceInfo setHashValue2Trace(setHashValue2TraceName);
