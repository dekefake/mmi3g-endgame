/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_initTrace=0x09271f7c _GLOBAL__I_initTrace=0x09271f60 _Z41__static_initialization_and_destruction_0ii=0x09271ed4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 getStreetSignStyleTrace=0x09d85664 initTrace=0x09d85670 */
#include "CHBTraceInfo.h"

extern const char initTraceName[] __asm__("s_099fc388");
extern const char getStreetSignStyleTraceName[] __asm__("s_099fc3c4");

CHBTraceInfo initTrace(initTraceName);
CHBTraceInfo getStreetSignStyleTrace(getStreetSignStyleTraceName);
