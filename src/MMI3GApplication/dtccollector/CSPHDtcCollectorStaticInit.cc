/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_consturctorTrace=0x0888e62c _GLOBAL__I_consturctorTrace=0x0888e610 _Z41__static_initialization_and_destruction_0ii=0x0888e404 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 consturctorTrace=0x09cff988 onDtcStatusUpdateTrace=0x09cff91c onEAnntennaStateUpdateTrace=0x09cff910 onHDDTemperatureUpdateTrace=0x09cff928 onNADTemperatureUpdateTrace=0x09cff940 onStateUpdateTrace=0x09cff958 requestStatus_ErrorMemoryTrace=0x09cff97c requestStatus_SISTrace=0x09cff970 responseStatusTrace=0x09cff964 writeHarddiskTempDTCTrace=0x09cff934 writeTelephoneTempDTCTrace=0x09cff94c */
#include "CHBTraceInfo.h"

extern const char consturctorTraceName[] __asm__("s_096864cc");
extern const char requestStatus_ErrorMemoryTraceName[] __asm__("s_09686510");
extern const char requestStatus_SISTraceName[] __asm__("s_09686564");
extern const char responseStatusTraceName[] __asm__("s_096865b0");
extern const char onStateUpdateTraceName[] __asm__("s_096865f8");
extern const char writeTelephoneTempDTCTraceName[] __asm__("s_09686640");
extern const char onNADTemperatureUpdateTraceName[] __asm__("s_09686690");
extern const char writeHarddiskTempDTCTraceName[] __asm__("s_096866e0");
extern const char onHDDTemperatureUpdateTraceName[] __asm__("s_0968672c");
extern const char onDtcStatusUpdateTraceName[] __asm__("s_0968677c");
extern const char onEAnntennaStateUpdateTraceName[] __asm__("s_096867c8");

CHBTraceInfo consturctorTrace(consturctorTraceName);
CHBTraceInfo requestStatus_ErrorMemoryTrace(requestStatus_ErrorMemoryTraceName);
CHBTraceInfo requestStatus_SISTrace(requestStatus_SISTraceName);
CHBTraceInfo responseStatusTrace(responseStatusTraceName);
CHBTraceInfo onStateUpdateTrace(onStateUpdateTraceName);
CHBTraceInfo writeTelephoneTempDTCTrace(writeTelephoneTempDTCTraceName);
CHBTraceInfo onNADTemperatureUpdateTrace(onNADTemperatureUpdateTraceName);
CHBTraceInfo writeHarddiskTempDTCTrace(writeHarddiskTempDTCTraceName);
CHBTraceInfo onHDDTemperatureUpdateTrace(onHDDTemperatureUpdateTraceName);
CHBTraceInfo onDtcStatusUpdateTrace(onDtcStatusUpdateTraceName);
CHBTraceInfo onEAnntennaStateUpdateTrace(onEAnntennaStateUpdateTraceName);
