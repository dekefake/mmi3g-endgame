/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0893c848 _GLOBAL__I_constructorTrace=0x0893c82c _Z41__static_initialization_and_destruction_0ii=0x0893c6c8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 constructorTrace=0x09d0496c incarString=0x09d0493c processEventTrace=0x09d04948 requestReadStringTrace=0x09d04954 requestWriteStringTrace=0x09d04960 textString=0x09d04944 textString2=0x09d04940 */
#include "CHBTraceInfo.h"
#include "CHBString.h"

extern const char constructorTraceName[] __asm__("s_096dd09c");
extern const char requestWriteStringTraceName[] __asm__("s_096dd0f0");
extern const char requestReadStringTraceName[] __asm__("s_096dd14c");
extern const char processEventTraceName[] __asm__("s_096dd1a4");
extern const char textText[] __asm__("s_096dcf4c");
extern const char textText2[] __asm__("s_096dd1f8");
extern const char incarText[] __asm__("s_096dd208");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo requestWriteStringTrace(requestWriteStringTraceName);
CHBTraceInfo requestReadStringTrace(requestReadStringTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBString textString(textText);
CHBString textString2(textText2);
CHBString incarString(incarText);
