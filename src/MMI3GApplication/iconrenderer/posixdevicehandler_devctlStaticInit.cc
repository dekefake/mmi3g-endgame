/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_devctlTrace=0x0855cb48 _GLOBAL__I_devctlTrace=0x0855cb2c _Z41__static_initialization_and_destruction_0ii=0x0855ca78 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c constrScope=0x09ce02f0 constrTrace=0x09ce02f4 devctlTrace=0x09ce0300 */
#include "CHBTraceInfo.h"
#include "CHBTrace.h"

extern const char devctlTraceName[] __asm__("s_0955ca78");
extern const char constrTraceName[] __asm__("s_0955cac4");

CHBTraceInfo devctlTrace(devctlTraceName);
CHBTraceInfo constrTrace(constrTraceName);
CHBTrace constrScope(&constrTrace);
