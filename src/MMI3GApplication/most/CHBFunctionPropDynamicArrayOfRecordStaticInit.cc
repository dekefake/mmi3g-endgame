/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_readDataForSessionTrace=0x080a8024 _GLOBAL__I_readDataForSessionTrace=0x080a8008 _Z41__static_initialization_and_destruction_0ii=0x080a7fa4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 readDataForSessionTrace=0x09a6bb78 */
#include "CHBTraceInfo.h"

extern const char readDataForSessionTraceName[] __asm__("s_093da270");

CHBTraceInfo readDataForSessionTrace(readDataForSessionTraceName);
