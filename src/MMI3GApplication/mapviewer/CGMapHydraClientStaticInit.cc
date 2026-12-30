/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processEventTrace=0x09349548 _GLOBAL__I_processEventTrace=0x0934952c _Z41__static_initialization_and_destruction_0ii=0x093494a0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 createClientTrace=0x09d8ac38 processEventTrace=0x09d8ac44 */
#include "CHBTraceInfo.h"

extern const char processEventTraceName[] __asm__("s_09a13600");
extern const char createClientTraceName[] __asm__("s_09a13638");

CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo createClientTrace(createClientTraceName);
