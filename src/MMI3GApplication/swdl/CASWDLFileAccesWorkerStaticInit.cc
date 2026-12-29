/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_openTrace=0x086d0cbc _GLOBAL__I_openTrace=0x086d0ca0 _Z41__static_initialization_and_destruction_0ii=0x086d0b20 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 openTrace=0x09ce546c readTrace=0x09ce5460 textString=0x09ce545c */
#include "CHBTraceInfo.h"
#include "CHBString.h"

extern const char openTraceName[] __asm__("s_095c97cc");
extern const char readTraceName[] __asm__("s_095c97fc");
extern const char textText[] __asm__("s_095c9774");

CHBTraceInfo openTrace(openTraceName);
CHBTraceInfo readTrace(readTraceName);
CHBString textString(textText);
