/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0896e944 _GLOBAL__I_constructorTrace=0x0896e928 _Z41__static_initialization_and_destruction_0ii=0x0896e854 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 addJobTrace=0x09d05c1c constructorTrace=0x09d05c34 getJobTrace=0x09d05c28 invalidateAllJobsTrace=0x09d05c10 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_096efb48");
extern const char getJobTraceName[] __asm__("s_096efb80");
extern const char addJobTraceName[] __asm__("s_096efbac");
extern const char invalidateAllJobsTraceName[] __asm__("s_096efbd8");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo getJobTrace(getJobTraceName);
CHBTraceInfo addJobTrace(addJobTraceName);
CHBTraceInfo invalidateAllJobsTrace(invalidateAllJobsTraceName);
