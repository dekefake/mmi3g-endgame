/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_cPNavUpdateCtrlJob_constructorTrace=0x08588ebc _GLOBAL__I_cPNavUpdateCtrlJob_constructorTrace=0x08588ea0 _Z41__static_initialization_and_destruction_0ii=0x08588ca0 _ZN12CHBEventTypeC1EPKc=0x08084e20 _ZN12CHBEventTypeD1Ev=0x08084e30 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 cPNavUpdateCtrlJob_constructorTrace=0x09ce0be0 executeTrace=0x09ce0bd4 typeOfCPNavUpdateCtrlJobEvent=0x09ce0bd0 */
#include "CHBTraceInfo.h"
#include "CHBEventType.h"

extern const char cPNavUpdateCtrlJob_constructorTraceName[] __asm__("s_0956e164");
extern const char executeTraceName[] __asm__("s_0956e1ac");
extern const char nameOfCPNavUpdateCtrlJobEvent[] __asm__("s_0956e1e8");

CHBTraceInfo cPNavUpdateCtrlJob_constructorTrace(cPNavUpdateCtrlJob_constructorTraceName);
CHBTraceInfo executeTrace(executeTraceName);
CHBEventType typeOfCPNavUpdateCtrlJobEvent(nameOfCPNavUpdateCtrlJobEvent);
