/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_conversionTrace=0x083777f8 _GLOBAL__I_conversionTrace=0x083777dc _Z41__static_initialization_and_destruction_0ii=0x08377708 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 conversionTrace=0x09cd9244 initTrace=0x09cd922c limitTrace=0x09cd9238 storageTrace=0x09cd9220 */
#include "CHBTraceInfo.h"

extern const char conversionTraceName[] __asm__("s_0949a948");
extern const char limitTraceName[] __asm__("s_0949a99c");
extern const char initTraceName[] __asm__("s_0949a9ec");
extern const char storageTraceName[] __asm__("s_0949aa3c");

CHBTraceInfo conversionTrace(conversionTraceName);
CHBTraceInfo limitTrace(limitTraceName);
CHBTraceInfo initTrace(initTraceName);
CHBTraceInfo storageTrace(storageTraceName);
