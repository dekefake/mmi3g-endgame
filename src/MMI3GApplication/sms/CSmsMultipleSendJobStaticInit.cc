/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0896ca38 _GLOBAL__I_constructorTrace=0x0896ca1c _Z41__static_initialization_and_destruction_0ii=0x0896c96c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 collectJobDataTrace=0x09d05ab4 constructorTrace=0x09d05acc sendAnswerTrace=0x09d05ac0 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_096ef1bc");
extern const char sendAnswerTraceName[] __asm__("s_096ef1fc");
extern const char collectJobDataTraceName[] __asm__("s_096ef230");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo sendAnswerTrace(sendAnswerTraceName);
CHBTraceInfo collectJobDataTrace(collectJobDataTraceName);
