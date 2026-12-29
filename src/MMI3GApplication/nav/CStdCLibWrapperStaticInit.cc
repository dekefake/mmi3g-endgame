/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_atoiTrace=0x08defcec _GLOBAL__I_atoiTrace=0x08defcd0 _Z41__static_initialization_and_destruction_0ii=0x08defc20 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 atoiTrace=0x09d101ac memcpyTrace=0x09d101a0 memsetTrace=0x09d10194 */
#include "CHBTraceInfo.h"

extern const char atoiTraceName[] __asm__("s_09859838");
extern const char memcpyTraceName[] __asm__("s_09859864");
extern const char memsetTraceName[] __asm__("s_09859890");

CHBTraceInfo atoiTrace(atoiTraceName);
CHBTraceInfo memcpyTrace(memcpyTraceName);
CHBTraceInfo memsetTrace(memsetTraceName);
