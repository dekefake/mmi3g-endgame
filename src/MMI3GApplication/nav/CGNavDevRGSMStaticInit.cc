/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_rGTrace=0x08d771f4 _GLOBAL__I_rGTrace=0x08d771d8 _Z41__static_initialization_and_destruction_0ii=0x08d7714c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 guidanceInfoTrace=0x09d0f504 rGTrace=0x09d0f510 */
#include "CHBTraceInfo.h"

extern const char rGTraceName[] __asm__("s_09840810");
extern const char guidanceInfoTraceName[] __asm__("s_09840840");

CHBTraceInfo rGTrace(rGTraceName);
CHBTraceInfo guidanceInfoTrace(guidanceInfoTraceName);
