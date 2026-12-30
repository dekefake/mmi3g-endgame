/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08988818 _GLOBAL__I_constructorTrace=0x089887fc _Z41__static_initialization_and_destruction_0ii=0x08988770 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d06a68 setStateTrace=0x09d06a5c */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_096fccb8");
extern const char setStateTraceName[] __asm__("s_096fcd00");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo setStateTrace(setStateTraceName);
