/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x088585bc _GLOBAL__I_constructorTrace=0x088585a0 _Z41__static_initialization_and_destruction_0ii=0x08858344 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09cfe1a0 requestSetACCDrivingProgramTrace=0x09cfe128 requestSetACCGongVolumeTrace=0x09cfe140 requestSetACCTimeGapTrace=0x09cfe134 requestSetAWVSystemTrace=0x09cfe11c requestSetAWVWarningTrace=0x09cfe110 requestSetLDWSteeringWheelVibrationTrace=0x09cfe17c requestSetLDWSystemTrace=0x09cfe194 requestSetLDWWarningTimeTrace=0x09cfe188 requestSetSWABrightnessTrace=0x09cfe164 requestSetSWAFrequenceTrace=0x09cfe14c requestSetSWASystemTrace=0x09cfe170 requestSetSWAWarningTimeTrace=0x09cfe158 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_0966f8e0");
extern const char requestSetLDWSystemTraceName[] __asm__("s_0966f940");
extern const char requestSetLDWWarningTimeTraceName[] __asm__("s_0966f9a8");
extern const char requestSetLDWSteeringWheelVibrationTraceName[] __asm__("s_0966fa14");
extern const char requestSetSWASystemTraceName[] __asm__("s_0966fa8c");
extern const char requestSetSWABrightnessTraceName[] __asm__("s_0966faf4");
extern const char requestSetSWAWarningTimeTraceName[] __asm__("s_0966fb60");
extern const char requestSetSWAFrequenceTraceName[] __asm__("s_0966fbcc");
extern const char requestSetACCGongVolumeTraceName[] __asm__("s_0966fc38");
extern const char requestSetACCTimeGapTraceName[] __asm__("s_0966fca4");
extern const char requestSetACCDrivingProgramTraceName[] __asm__("s_0966fd0c");
extern const char requestSetAWVSystemTraceName[] __asm__("s_0966fd7c");
extern const char requestSetAWVWarningTraceName[] __asm__("s_0966fde4");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo requestSetLDWSystemTrace(requestSetLDWSystemTraceName);
CHBTraceInfo requestSetLDWWarningTimeTrace(requestSetLDWWarningTimeTraceName);
CHBTraceInfo requestSetLDWSteeringWheelVibrationTrace(requestSetLDWSteeringWheelVibrationTraceName);
CHBTraceInfo requestSetSWASystemTrace(requestSetSWASystemTraceName);
CHBTraceInfo requestSetSWABrightnessTrace(requestSetSWABrightnessTraceName);
CHBTraceInfo requestSetSWAWarningTimeTrace(requestSetSWAWarningTimeTraceName);
CHBTraceInfo requestSetSWAFrequenceTrace(requestSetSWAFrequenceTraceName);
CHBTraceInfo requestSetACCGongVolumeTrace(requestSetACCGongVolumeTraceName);
CHBTraceInfo requestSetACCTimeGapTrace(requestSetACCTimeGapTraceName);
CHBTraceInfo requestSetACCDrivingProgramTrace(requestSetACCDrivingProgramTraceName);
CHBTraceInfo requestSetAWVSystemTrace(requestSetAWVSystemTraceName);
CHBTraceInfo requestSetAWVWarningTrace(requestSetAWVWarningTraceName);
