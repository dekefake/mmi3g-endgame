/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_sdsAhReqTrace=0x0859e508 _GLOBAL__I_sdsAhReqTrace=0x0859e4ec _Z41__static_initialization_and_destruction_0ii=0x0859e460 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 sdsAhReqTrace=0x09ce1438 sdsAhRspTrace=0x09ce142c */
#include "CHBTraceInfo.h"

extern const char sdsAhReqTraceName[] __asm__("s_095773b0");
extern const char sdsAhRspTraceName[] __asm__("s_095773e4");

CHBTraceInfo sdsAhReqTrace(sdsAhReqTraceName);
CHBTraceInfo sdsAhRspTrace(sdsAhRspTraceName);
