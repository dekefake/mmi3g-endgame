/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x088bc13c _GLOBAL__I_constructorTrace=0x088bc120 _Z41__static_initialization_and_destruction_0ii=0x088bbf7c _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d00974 destructorTrace=0x09d00968 executeTrace=0x09d0095c typeOfCDABTunerIPCheckEvent=0x09d00958 */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_096988a8");
extern const char destructorTraceName[] __asm__("s_096988f0");
extern const char executeTraceName[] __asm__("s_09698934");
extern const char nameOfCDABTunerIPCheckEvent[] __asm__("s_09698978");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo destructorTrace(destructorTraceName);
CHBTraceInfo executeTrace(executeTraceName);
CHBEventType typeOfCDABTunerIPCheckEvent(nameOfCDABTunerIPCheckEvent);
