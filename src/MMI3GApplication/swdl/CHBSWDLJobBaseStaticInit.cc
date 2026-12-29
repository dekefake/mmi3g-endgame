/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08f9e828 _GLOBAL__I_constructorTrace=0x08f9e80c _Z41__static_initialization_and_destruction_0ii=0x08f9e608 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 cleanUpTrace=0x09d77850 constructorTrace=0x09d7788c destructorTrace=0x09d77880 finishTrace=0x09d7785c progressTrace=0x09d77874 setInitialProgressTrace=0x09d77868 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_099488c8");
extern const char destructorTraceName[] __asm__("s_09948904");
extern const char progressTraceName[] __asm__("s_0994893c");
extern const char setInitialProgressTraceName[] __asm__("s_09948974");
extern const char finishTraceName[] __asm__("s_099489b4");
extern const char cleanUpTraceName[] __asm__("s_099489e8");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo destructorTrace(destructorTraceName);
CHBTraceInfo progressTrace(progressTraceName);
CHBTraceInfo setInitialProgressTrace(setInitialProgressTraceName);
CHBTraceInfo finishTrace(finishTraceName);
CHBTraceInfo cleanUpTrace(cleanUpTraceName);
