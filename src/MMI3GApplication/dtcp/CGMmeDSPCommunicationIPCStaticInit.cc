/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_openTrace=0x08fe9624 _GLOBAL__I_openTrace=0x08fe9608 _Z41__static_initialization_and_destruction_0ii=0x08fe9534 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 closeTrace=0x09d7cd90 openTrace=0x09d7cd9c readTrace=0x09d7cd84 writeTrace=0x09d7cd78 */
#include "CHBTraceInfo.h"

extern const char openTraceName[] __asm__("s_0997283c");
extern const char closeTraceName[] __asm__("s_09972874");
extern const char readTraceName[] __asm__("s_099728b0");
extern const char writeTraceName[] __asm__("s_099728e8");

CHBTraceInfo openTrace(openTraceName);
CHBTraceInfo closeTrace(closeTraceName);
CHBTraceInfo readTrace(readTraceName);
CHBTraceInfo writeTrace(writeTraceName);
