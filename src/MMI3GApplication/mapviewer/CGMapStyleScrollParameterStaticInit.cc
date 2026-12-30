/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_getTimeTrace=0x09268ba8 _GLOBAL__I_getTimeTrace=0x09268b8c _Z41__static_initialization_and_destruction_0ii=0x09268adc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 getPixelTrace=0x09d83c2c getTimeTrace=0x09d83c38 somethingChangedTrace=0x09d83c20 */
#include "CHBTraceInfo.h"

extern const char getTimeTraceName[] __asm__("s_099fac20");
extern const char getPixelTraceName[] __asm__("s_099fac5c");
extern const char somethingChangedTraceName[] __asm__("s_099fac9c");

CHBTraceInfo getTimeTrace(getTimeTraceName);
CHBTraceInfo getPixelTrace(getPixelTraceName);
CHBTraceInfo somethingChangedTrace(somethingChangedTraceName);
