/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_setTrainLogTrace=0x088e6e8c _GLOBAL__I_setTrainLogTrace=0x088e6e70 _Z41__static_initialization_and_destruction_0ii=0x088e6d9c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 checkSyncStateTrace=0x09d02320 printInfoTrace=0x09d02314 setSwReleaseLogTrace=0x09d0232c setTrainLogTrace=0x09d02338 */
#include "CHBTraceInfo.h"

extern const char setTrainLogTraceName[] __asm__("s_096ae7b4");
extern const char setSwReleaseLogTraceName[] __asm__("s_096ae7e8");
extern const char checkSyncStateTraceName[] __asm__("s_096ae820");
extern const char printInfoTraceName[] __asm__("s_096ae858");

CHBTraceInfo setTrainLogTrace(setTrainLogTraceName);
CHBTraceInfo setSwReleaseLogTrace(setSwReleaseLogTraceName);
CHBTraceInfo checkSyncStateTrace(checkSyncStateTraceName);
CHBTraceInfo printInfoTrace(printInfoTraceName);
