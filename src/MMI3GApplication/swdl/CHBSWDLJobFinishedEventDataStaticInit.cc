/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08f9dc34 _GLOBAL__I_constructorTrace=0x08f9dc18 _Z41__static_initialization_and_destruction_0ii=0x08f9db60 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d77784 destructorTrace=0x09d77778 typeOfCHBSWDLJobFinishedEvent=0x09d77774 */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char constructorTraceName[] __asm__("s_09948198");
extern const char destructorTraceName[] __asm__("s_099481e0");
extern const char nameOfCHBSWDLJobFinishedEvent[] __asm__("s_09948228");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo destructorTrace(destructorTraceName);
CHBEventType typeOfCHBSWDLJobFinishedEvent(nameOfCHBSWDLJobFinishedEvent);
