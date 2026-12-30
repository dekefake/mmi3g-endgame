/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestBthsAutopairingTrace=0x08808e0c _GLOBAL__I_requestBthsAutopairingTrace=0x08808df0 _Z41__static_initialization_and_destruction_0ii=0x08808b18 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 getCountsTrace=0x09cfbcb0 meassurementFsmTrace=0x09cfbcc8 onBthsConnectedTrace=0x09cfbd40 onPasskeyReqTrace=0x09cfbd34 onPasskeyRespTrace=0x09cfbd28 processEventTimerTrace=0x09cfbd1c requestBthsAutopairingTrace=0x09cfbd64 requestBthsInCradleCountTrace=0x09cfbd04 requestCradleCountTrace=0x09cfbd10 requestMeassurementTrace=0x09cfbcf8 responseCradleCountTrace=0x09cfbcd4 responseMeassurementTrace=0x09cfbcec responseVBattTrace=0x09cfbce0 startAutopairingTrace=0x09cfbd58 stopAutopairingTrace=0x09cfbd4c switchOnTrace=0x09cfbcbc */
#include "CHBTraceInfo.h"

extern const char requestBthsAutopairingTraceName[] __asm__("s_0964ae8c");
extern const char startAutopairingTraceName[] __asm__("s_0964aed4");
extern const char stopAutopairingTraceName[] __asm__("s_0964af14");
extern const char onBthsConnectedTraceName[] __asm__("s_0964af54");
extern const char onPasskeyReqTraceName[] __asm__("s_0964af94");
extern const char onPasskeyRespTraceName[] __asm__("s_0964afd0");
extern const char processEventTimerTraceName[] __asm__("s_0964b010");
extern const char requestCradleCountTraceName[] __asm__("s_0964b054");
extern const char requestBthsInCradleCountTraceName[] __asm__("s_0964b098");
extern const char requestMeassurementTraceName[] __asm__("s_0964b0e0");
extern const char responseMeassurementTraceName[] __asm__("s_0964b124");
extern const char responseVBattTraceName[] __asm__("s_0964b168");
extern const char responseCradleCountTraceName[] __asm__("s_0964b1a8");
extern const char meassurementFsmTraceName[] __asm__("s_0964b1ec");
extern const char switchOnTraceName[] __asm__("s_0964b22c");
extern const char getCountsTraceName[] __asm__("s_0964b264");

CHBTraceInfo requestBthsAutopairingTrace(requestBthsAutopairingTraceName);
CHBTraceInfo startAutopairingTrace(startAutopairingTraceName);
CHBTraceInfo stopAutopairingTrace(stopAutopairingTraceName);
CHBTraceInfo onBthsConnectedTrace(onBthsConnectedTraceName);
CHBTraceInfo onPasskeyReqTrace(onPasskeyReqTraceName);
CHBTraceInfo onPasskeyRespTrace(onPasskeyRespTraceName);
CHBTraceInfo processEventTimerTrace(processEventTimerTraceName);
CHBTraceInfo requestCradleCountTrace(requestCradleCountTraceName);
CHBTraceInfo requestBthsInCradleCountTrace(requestBthsInCradleCountTraceName);
CHBTraceInfo requestMeassurementTrace(requestMeassurementTraceName);
CHBTraceInfo responseMeassurementTrace(responseMeassurementTraceName);
CHBTraceInfo responseVBattTrace(responseVBattTraceName);
CHBTraceInfo responseCradleCountTrace(responseCradleCountTraceName);
CHBTraceInfo meassurementFsmTrace(meassurementFsmTraceName);
CHBTraceInfo switchOnTrace(switchOnTraceName);
CHBTraceInfo getCountsTrace(getCountsTraceName);
