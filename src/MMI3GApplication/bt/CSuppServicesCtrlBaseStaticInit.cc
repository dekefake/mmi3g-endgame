/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_ctorTrace=0x08983d7c _GLOBAL__I_ctorTrace=0x08983d60 _Z41__static_initialization_and_destruction_0ii=0x08983c8c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 ctorTrace=0x09d063a4 dtorTrace=0x09d06398 finalise_SuppServiceTrace=0x09d0638c start_SuppServiceTrace=0x09d06380 */
#include "CHBTraceInfo.h"

extern const char ctorTraceName[] __asm__("s_096f8920");
extern const char dtorTraceName[] __asm__("s_096f8968");
extern const char finalise_SuppServiceTraceName[] __asm__("s_096f89b0");
extern const char start_SuppServiceTraceName[] __asm__("s_096f8a08");

CHBTraceInfo ctorTrace(ctorTraceName);
CHBTraceInfo dtorTrace(dtorTraceName);
CHBTraceInfo finalise_SuppServiceTrace(finalise_SuppServiceTraceName);
CHBTraceInfo start_SuppServiceTrace(start_SuppServiceTraceName);
