/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_traceTrace=0x0864ac4c _GLOBAL__I_traceTrace=0x0864ac30 _Z41__static_initialization_and_destruction_0ii=0x0864aacc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 swdlFileCopyFFSThreadCheckString=0x09ce3620 swdlFileCopyFFSThreadString=0x09ce3628 swdlFileCopyFFSThreadWriteString=0x09ce3624 swdlFileCopyHDThreadCheckString=0x09ce362c swdlFileCopyHDThreadString=0x09ce3634 swdlFileCopyHDThreadWriteString=0x09ce3630 traceTrace=0x09ce3638 */
#include "CHBTraceInfo.h"
#include "CHBString.h"

extern const char traceTraceName[] __asm__("s_095b184c");
extern const char swdlFileCopyHDThreadText[] __asm__("s_095b1880");
extern const char swdlFileCopyHDThreadWriteText[] __asm__("s_095b1898");
extern const char swdlFileCopyHDThreadCheckText[] __asm__("s_095b18b4");
extern const char swdlFileCopyFFSThreadText[] __asm__("s_095b18d0");
extern const char swdlFileCopyFFSThreadWriteText[] __asm__("s_095b18e8");
extern const char swdlFileCopyFFSThreadCheckText[] __asm__("s_095b1904");

CHBTraceInfo traceTrace(traceTraceName);
CHBString swdlFileCopyHDThreadString(swdlFileCopyHDThreadText);
CHBString swdlFileCopyHDThreadWriteString(swdlFileCopyHDThreadWriteText);
CHBString swdlFileCopyHDThreadCheckString(swdlFileCopyHDThreadCheckText);
CHBString swdlFileCopyFFSThreadString(swdlFileCopyFFSThreadText);
CHBString swdlFileCopyFFSThreadWriteString(swdlFileCopyFFSThreadWriteText);
CHBString swdlFileCopyFFSThreadCheckString(swdlFileCopyFFSThreadCheckText);
