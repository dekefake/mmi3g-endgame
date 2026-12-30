/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08824560 _GLOBAL__I_constructorTrace=0x08824544 _Z41__static_initialization_and_destruction_0ii=0x0882444c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09cfc9f8 getBoolTrace=0x09cfc9c8 getInt32Trace=0x09cfc9d4 getStringTrace=0x09cfc9e0 readFromFileTrace=0x09cfc9ec */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_09658ae0");
extern const char readFromFileTraceName[] __asm__("s_09658b1c");
extern const char getStringTraceName[] __asm__("s_09658b5c");
extern const char getInt32TraceName[] __asm__("s_09658b98");
extern const char getBoolTraceName[] __asm__("s_09658bd4");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo readFromFileTrace(readFromFileTraceName);
CHBTraceInfo getStringTrace(getStringTraceName);
CHBTraceInfo getInt32Trace(getInt32TraceName);
CHBTraceInfo getBoolTrace(getBoolTraceName);
