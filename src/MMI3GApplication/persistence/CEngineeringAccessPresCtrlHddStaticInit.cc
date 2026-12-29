/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWriteIntTrace=0x08935670 _GLOBAL__I_requestWriteIntTrace=0x08935654 _Z41__static_initialization_and_destruction_0ii=0x089353f0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 convertHexStreamToStringTrace=0x09d04670 getNextNameTrace=0x09d04694 getPathToTrace=0x09d046a0 isContainingFileNameTrace=0x09d04688 processEventTrace=0x09d046b8 requestReadBufferTrace=0x09d046dc requestReadIntTrace=0x09d046e8 requestReadStringTrace=0x09d046c4 requestWriteIntTrace=0x09d046f4 requestWriteStringTrace=0x09d046d0 smartString=0x09d0466c writeSmartToFileTrace=0x09d046ac writeSmartToVectorTrace=0x09d0467c */
#include "CHBTraceInfo.h"
#include "CHBString.h"

extern const char requestWriteIntTraceName[] __asm__("s_096d916c");
extern const char requestReadIntTraceName[] __asm__("s_096d91c0");
extern const char requestReadBufferTraceName[] __asm__("s_096d9214");
extern const char requestWriteStringTraceName[] __asm__("s_096d926c");
extern const char requestReadStringTraceName[] __asm__("s_096d92c4");
extern const char processEventTraceName[] __asm__("s_096d931c");
extern const char writeSmartToFileTraceName[] __asm__("s_096d936c");
extern const char getPathToTraceName[] __asm__("s_096d93c0");
extern const char getNextNameTraceName[] __asm__("s_096d9410");
extern const char isContainingFileNameTraceName[] __asm__("s_096d9460");
extern const char writeSmartToVectorTraceName[] __asm__("s_096d94b8");
extern const char convertHexStreamToStringTraceName[] __asm__("s_096d9510");
extern const char smartText[] __asm__("s_096d956c");

CHBTraceInfo requestWriteIntTrace(requestWriteIntTraceName);
CHBTraceInfo requestReadIntTrace(requestReadIntTraceName);
CHBTraceInfo requestReadBufferTrace(requestReadBufferTraceName);
CHBTraceInfo requestWriteStringTrace(requestWriteStringTraceName);
CHBTraceInfo requestReadStringTrace(requestReadStringTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo writeSmartToFileTrace(writeSmartToFileTraceName);
CHBTraceInfo getPathToTrace(getPathToTraceName);
CHBTraceInfo getNextNameTrace(getNextNameTraceName);
CHBTraceInfo isContainingFileNameTrace(isContainingFileNameTraceName);
CHBTraceInfo writeSmartToVectorTrace(writeSmartToVectorTraceName);
CHBTraceInfo convertHexStreamToStringTrace(convertHexStreamToStringTraceName);
CHBString smartString(smartText);
