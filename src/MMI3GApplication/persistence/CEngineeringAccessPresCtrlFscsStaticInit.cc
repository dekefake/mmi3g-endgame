/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestWriteIntTrace=0x08922f1c _GLOBAL__I_requestWriteIntTrace=0x08922f00 _Z41__static_initialization_and_destruction_0ii=0x08922dc4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d042d0 convertTrace=0x09d042b8 processEventTrace=0x09d042c4 requestReadBufferTrace=0x09d042dc requestReadIntTrace=0x09d042e8 requestWriteIntTrace=0x09d042f4 */
#include "CHBTraceInfo.h"

extern const char requestWriteIntTraceName[] __asm__("s_096cfe84");
extern const char requestReadIntTraceName[] __asm__("s_096cfed8");
extern const char requestReadBufferTraceName[] __asm__("s_096cff2c");
extern const char constructorTraceName[] __asm__("s_096cff84");
extern const char processEventTraceName[] __asm__("s_096cffd4");
extern const char convertTraceName[] __asm__("s_096d0028");

CHBTraceInfo requestWriteIntTrace(requestWriteIntTraceName);
CHBTraceInfo requestReadIntTrace(requestReadIntTraceName);
CHBTraceInfo requestReadBufferTrace(requestReadBufferTraceName);
CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo convertTrace(convertTraceName);
