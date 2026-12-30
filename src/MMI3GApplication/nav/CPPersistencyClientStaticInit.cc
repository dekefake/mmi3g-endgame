/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processEmptyGeneralDataTrace=0x08569ae4 _GLOBAL__I_processEmptyGeneralDataTrace=0x08569ac8 _Z41__static_initialization_and_destruction_0ii=0x085699f4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 onDataSetGeneralTrace=0x09ce075c processEmptyGeneralDataTrace=0x09ce0768 requestCustomScrollTrace=0x09ce0744 requestSetScrollParamTrace=0x09ce0750 */
#include "CHBTraceInfo.h"

extern const char processEmptyGeneralDataTraceName[] __asm__("s_09561a74");
extern const char onDataSetGeneralTraceName[] __asm__("s_09561ab4");
extern const char requestSetScrollParamTraceName[] __asm__("s_09561aec");
extern const char requestCustomScrollTraceName[] __asm__("s_09561b28");

CHBTraceInfo processEmptyGeneralDataTrace(processEmptyGeneralDataTraceName);
CHBTraceInfo onDataSetGeneralTrace(onDataSetGeneralTraceName);
CHBTraceInfo requestSetScrollParamTrace(requestSetScrollParamTraceName);
CHBTraceInfo requestCustomScrollTrace(requestCustomScrollTraceName);
