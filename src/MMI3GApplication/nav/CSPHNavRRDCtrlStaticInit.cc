/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_rRD_RequestTrace=0x08593658 _GLOBAL__I_rRD_RequestTrace=0x0859363c _Z41__static_initialization_and_destruction_0ii=0x085935b0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 rRD_RequestTrace=0x09ce125c rRD_ResponseTrace=0x09ce1250 */
#include "CHBTraceInfo.h"

extern const char rRD_RequestTraceName[] __asm__("s_09573fa0");
extern const char rRD_ResponseTraceName[] __asm__("s_09573fe0");

CHBTraceInfo rRD_RequestTrace(rRD_RequestTraceName);
CHBTraceInfo rRD_ResponseTrace(rRD_ResponseTraceName);
