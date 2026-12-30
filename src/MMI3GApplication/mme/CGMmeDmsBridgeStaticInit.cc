/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_initDMSTrace=0x083e308c _GLOBAL__I_initDMSTrace=0x083e3070 _Z41__static_initialization_and_destruction_0ii=0x083e300c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 initDMSTrace=0x09cda778 */
#include "CHBTraceInfo.h"

extern const char initDMSTraceName[] __asm__("s_094fdae8");

CHBTraceInfo initDMSTrace(initDMSTraceName);
