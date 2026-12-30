/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08954ff4 _GLOBAL__I_constructorTrace=0x08954fd8 _Z41__static_initialization_and_destruction_0ii=0x08954e74 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 constructorTrace=0x09d04e60 convertToStringTrace=0x09d04e3c destructorTrace=0x09d04e54 doFindSpareNumberTrace=0x09d04e48 processEventTrace=0x09d04e24 responseReadBufferTrace=0x09d04e30 textString=0x09d04e20 */
#include "CHBTraceInfo.h"
#include "CHBString.h"

extern const char constructorTraceName[] __asm__("s_096e6e2c");
extern const char destructorTraceName[] __asm__("s_096e6e78");
extern const char doFindSpareNumberTraceName[] __asm__("s_096e6ec4");
extern const char convertToStringTraceName[] __asm__("s_096e6f18");
extern const char responseReadBufferTraceName[] __asm__("s_096e6f68");
extern const char processEventTraceName[] __asm__("s_096e6fbc");
extern const char textText[] __asm__("s_096e7008");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo destructorTrace(destructorTraceName);
CHBTraceInfo doFindSpareNumberTrace(doFindSpareNumberTraceName);
CHBTraceInfo convertToStringTrace(convertToStringTraceName);
CHBTraceInfo responseReadBufferTrace(responseReadBufferTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBString textString(textText);
