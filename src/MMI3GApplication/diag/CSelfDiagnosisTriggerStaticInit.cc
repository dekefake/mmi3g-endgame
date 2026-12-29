/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0895d1c8 _GLOBAL__I_constructorTrace=0x0895d1ac _Z41__static_initialization_and_destruction_0ii=0x0895d070 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d05238 processEventTrace=0x09d05208 requestSetDiagModeTrace=0x09d05220 requestSetSelfDiagnosisTriggerModeTrace=0x09d0522c requestStatusAppTrace=0x09d05214 response_GSMAntennaTrace=0x09d051fc */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_096ea7a4");
extern const char requestSetSelfDiagnosisTriggerModeTraceName[] __asm__("s_096ea7f4");
extern const char requestSetDiagModeTraceName[] __asm__("s_096ea85c");
extern const char requestStatusAppTraceName[] __asm__("s_096ea8b4");
extern const char processEventTraceName[] __asm__("s_096ea90c");
extern const char response_GSMAntennaTraceName[] __asm__("s_096ea960");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo requestSetSelfDiagnosisTriggerModeTrace(requestSetSelfDiagnosisTriggerModeTraceName);
CHBTraceInfo requestSetDiagModeTrace(requestSetDiagModeTraceName);
CHBTraceInfo requestStatusAppTrace(requestStatusAppTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo response_GSMAntennaTrace(response_GSMAntennaTraceName);
