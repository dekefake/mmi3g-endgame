/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08fa325c _GLOBAL__I_constructorTrace=0x08fa3240 _Z41__static_initialization_and_destruction_0ii=0x08fa2f44 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 activateDevCtlTrace=0x09d77ba4 closeTrace=0x09d77c04 constructorTrace=0x09d77c64 copyconstructorTrace=0x09d77c58 deinitTrace=0x09d77c28 destructorTrace=0x09d77c4c devctlTrace=0x09d77be0 executeTrace=0x09d77c1c getGpsHwSwVersionsTrace=0x09d77bd4 getStatusTrace=0x09d77bc8 initTrace=0x09d77c34 isInUseTrace=0x09d77bbc isOpenedTrace=0x09d77bb0 openTrace=0x09d77c10 readTrace=0x09d77bf8 startInWorkerThreadTrace=0x09d77c40 writeTrace=0x09d77bec */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_0994b50c");
extern const char copyconstructorTraceName[] __asm__("s_0994b544");
extern const char destructorTraceName[] __asm__("s_0994b580");
extern const char startInWorkerThreadTraceName[] __asm__("s_0994b5b8");
extern const char initTraceName[] __asm__("s_0994b5f8");
extern const char deinitTraceName[] __asm__("s_0994b62c");
extern const char executeTraceName[] __asm__("s_0994b660");
extern const char openTraceName[] __asm__("s_0994b694");
extern const char closeTraceName[] __asm__("s_0994b6c8");
extern const char readTraceName[] __asm__("s_0994b6fc");
extern const char writeTraceName[] __asm__("s_0994b730");
extern const char devctlTraceName[] __asm__("s_0994b764");
extern const char getGpsHwSwVersionsTraceName[] __asm__("s_0994b798");
extern const char getStatusTraceName[] __asm__("s_0994b7d8");
extern const char isInUseTraceName[] __asm__("s_0994b810");
extern const char isOpenedTraceName[] __asm__("s_0994b844");
extern const char activateDevCtlTraceName[] __asm__("s_0994b87c");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo copyconstructorTrace(copyconstructorTraceName);
CHBTraceInfo destructorTrace(destructorTraceName);
CHBTraceInfo startInWorkerThreadTrace(startInWorkerThreadTraceName);
CHBTraceInfo initTrace(initTraceName);
CHBTraceInfo deinitTrace(deinitTraceName);
CHBTraceInfo executeTrace(executeTraceName);
CHBTraceInfo openTrace(openTraceName);
CHBTraceInfo closeTrace(closeTraceName);
CHBTraceInfo readTrace(readTraceName);
CHBTraceInfo writeTrace(writeTraceName);
CHBTraceInfo devctlTrace(devctlTraceName);
CHBTraceInfo getGpsHwSwVersionsTrace(getGpsHwSwVersionsTraceName);
CHBTraceInfo getStatusTrace(getStatusTraceName);
CHBTraceInfo isInUseTrace(isInUseTraceName);
CHBTraceInfo isOpenedTrace(isOpenedTraceName);
CHBTraceInfo activateDevCtlTrace(activateDevCtlTraceName);
