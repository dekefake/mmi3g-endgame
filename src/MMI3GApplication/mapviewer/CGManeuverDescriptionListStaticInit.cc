/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_readData1Trace=0x08d302c8 _GLOBAL__I_readData1Trace=0x08d302ac _Z41__static_initialization_and_destruction_0ii=0x08d30220 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 readData1Trace=0x09d0d1dc readData2Trace=0x09d0d1d0 */
#include "CHBTraceInfo.h"

extern const char readData1TraceName[] __asm__("s_09833674");
extern const char readData2TraceName[] __asm__("s_098336b0");

CHBTraceInfo readData1Trace(readData1TraceName);
CHBTraceInfo readData2Trace(readData2TraceName);
