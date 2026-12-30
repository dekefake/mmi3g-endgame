/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processEndedTrace=0x086ddb0c _GLOBAL__I_processEndedTrace=0x086ddaf0 _Z41__static_initialization_and_destruction_0ii=0x086dd894 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 addImageTodoTrace=0x09ce5734 continueAfterErasedFpgaInitialTrace=0x09ce5770 eraseFpgaInitialTrace=0x09ce577c isEmergencyIfsTodoTrace=0x09ce571c prepareFlashDataTrace=0x09ce5794 processEndedTrace=0x09ce57a0 processTodoListTrace=0x09ce5788 restartFlashDriverTrace=0x09ce574c setNextUpdateStateTrace=0x09ce5728 setProgressInfoTrace=0x09ce5740 traceTrace=0x09ce5710 updateFpgaTrace=0x09ce5764 updateSingleModuleTrace=0x09ce5758 */
#include "CHBTraceInfo.h"

extern const char processEndedTraceName[] __asm__("s_095cccf4");
extern const char prepareFlashDataTraceName[] __asm__("s_095ccd2c");
extern const char processTodoListTraceName[] __asm__("s_095ccd68");
extern const char eraseFpgaInitialTraceName[] __asm__("s_095ccda0");
extern const char continueAfterErasedFpgaInitialTraceName[] __asm__("s_095ccddc");
extern const char updateFpgaTraceName[] __asm__("s_095cce24");
extern const char updateSingleModuleTraceName[] __asm__("s_095cce58");
extern const char restartFlashDriverTraceName[] __asm__("s_095cce94");
extern const char setProgressInfoTraceName[] __asm__("s_095cced0");
extern const char addImageTodoTraceName[] __asm__("s_095ccf08");
extern const char setNextUpdateStateTraceName[] __asm__("s_095ccf40");
extern const char isEmergencyIfsTodoTraceName[] __asm__("s_095ccf7c");
extern const char traceTraceName[] __asm__("s_095ccfb8");

CHBTraceInfo processEndedTrace(processEndedTraceName);
CHBTraceInfo prepareFlashDataTrace(prepareFlashDataTraceName);
CHBTraceInfo processTodoListTrace(processTodoListTraceName);
CHBTraceInfo eraseFpgaInitialTrace(eraseFpgaInitialTraceName);
CHBTraceInfo continueAfterErasedFpgaInitialTrace(continueAfterErasedFpgaInitialTraceName);
CHBTraceInfo updateFpgaTrace(updateFpgaTraceName);
CHBTraceInfo updateSingleModuleTrace(updateSingleModuleTraceName);
CHBTraceInfo restartFlashDriverTrace(restartFlashDriverTraceName);
CHBTraceInfo setProgressInfoTrace(setProgressInfoTraceName);
CHBTraceInfo addImageTodoTrace(addImageTodoTraceName);
CHBTraceInfo setNextUpdateStateTrace(setNextUpdateStateTraceName);
CHBTraceInfo isEmergencyIfsTodoTrace(isEmergencyIfsTodoTraceName);
CHBTraceInfo traceTrace(traceTraceName);
