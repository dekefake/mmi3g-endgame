/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0885b374 _GLOBAL__I_constructorTrace=0x0885b358 _Z41__static_initialization_and_destruction_0ii=0x0885af40 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 buildAvailablilityTrace=0x09cfe1b8 constructorTrace=0x09cfe2c0 getValidOpStateACCTrace=0x09cfe1e8 getValidOpStateAWVTrace=0x09cfe1dc getValidOpStateTrace=0x09cfe1f4 isFuncAvailableTrace=0x09cfe1d0 processStatusACCTrace=0x09cfe224 processStatusAWVTrace=0x09cfe200 processStatusHCATrace=0x09cfe1c4 processStatusLDWTrace=0x09cfe218 processStatusSWATrace=0x09cfe20c sendSetACCDrivingProgramTrace=0x09cfe248 sendSetACCGongVolumeTrace=0x09cfe260 sendSetACCTimeGapTrace=0x09cfe254 sendSetAWVSystemTrace=0x09cfe23c sendSetAWVWarningTrace=0x09cfe230 sendSetHCASteeringWheelVibrationTrace=0x09cfe1ac sendSetLDWSteeringWheelVibrationTrace=0x09cfe29c sendSetLDWSystemTrace=0x09cfe2b4 sendSetLDWWarningTimeTrace=0x09cfe2a8 sendSetSWABrightnessTrace=0x09cfe284 sendSetSWAFrequenceTrace=0x09cfe26c sendSetSWASystemTrace=0x09cfe290 sendSetSWAWarningTimeTrace=0x09cfe278 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_096709cc");
extern const char sendSetLDWSystemTraceName[] __asm__("s_09670a2c");
extern const char sendSetLDWWarningTimeTraceName[] __asm__("s_09670a94");
extern const char sendSetLDWSteeringWheelVibrationTraceName[] __asm__("s_09670b00");
extern const char sendSetSWASystemTraceName[] __asm__("s_09670b78");
extern const char sendSetSWABrightnessTraceName[] __asm__("s_09670be0");
extern const char sendSetSWAWarningTimeTraceName[] __asm__("s_09670c4c");
extern const char sendSetSWAFrequenceTraceName[] __asm__("s_09670cb8");
extern const char sendSetACCGongVolumeTraceName[] __asm__("s_09670d20");
extern const char sendSetACCTimeGapTraceName[] __asm__("s_09670d8c");
extern const char sendSetACCDrivingProgramTraceName[] __asm__("s_09670df4");
extern const char sendSetAWVSystemTraceName[] __asm__("s_09670e64");
extern const char sendSetAWVWarningTraceName[] __asm__("s_09670ecc");
extern const char processStatusACCTraceName[] __asm__("s_09670f34");
extern const char processStatusLDWTraceName[] __asm__("s_09670f9c");
extern const char processStatusSWATraceName[] __asm__("s_09671004");
extern const char processStatusAWVTraceName[] __asm__("s_0967106c");
extern const char getValidOpStateTraceName[] __asm__("s_096710d4");
extern const char getValidOpStateACCTraceName[] __asm__("s_09671138");
extern const char getValidOpStateAWVTraceName[] __asm__("s_096711a0");
extern const char isFuncAvailableTraceName[] __asm__("s_09671208");
extern const char processStatusHCATraceName[] __asm__("s_0967126c");
extern const char buildAvailablilityTraceName[] __asm__("s_096712d4");
extern const char sendSetHCASteeringWheelVibrationTraceName[] __asm__("s_0967133c");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo sendSetLDWSystemTrace(sendSetLDWSystemTraceName);
CHBTraceInfo sendSetLDWWarningTimeTrace(sendSetLDWWarningTimeTraceName);
CHBTraceInfo sendSetLDWSteeringWheelVibrationTrace(sendSetLDWSteeringWheelVibrationTraceName);
CHBTraceInfo sendSetSWASystemTrace(sendSetSWASystemTraceName);
CHBTraceInfo sendSetSWABrightnessTrace(sendSetSWABrightnessTraceName);
CHBTraceInfo sendSetSWAWarningTimeTrace(sendSetSWAWarningTimeTraceName);
CHBTraceInfo sendSetSWAFrequenceTrace(sendSetSWAFrequenceTraceName);
CHBTraceInfo sendSetACCGongVolumeTrace(sendSetACCGongVolumeTraceName);
CHBTraceInfo sendSetACCTimeGapTrace(sendSetACCTimeGapTraceName);
CHBTraceInfo sendSetACCDrivingProgramTrace(sendSetACCDrivingProgramTraceName);
CHBTraceInfo sendSetAWVSystemTrace(sendSetAWVSystemTraceName);
CHBTraceInfo sendSetAWVWarningTrace(sendSetAWVWarningTraceName);
CHBTraceInfo processStatusACCTrace(processStatusACCTraceName);
CHBTraceInfo processStatusLDWTrace(processStatusLDWTraceName);
CHBTraceInfo processStatusSWATrace(processStatusSWATraceName);
CHBTraceInfo processStatusAWVTrace(processStatusAWVTraceName);
CHBTraceInfo getValidOpStateTrace(getValidOpStateTraceName);
CHBTraceInfo getValidOpStateACCTrace(getValidOpStateACCTraceName);
CHBTraceInfo getValidOpStateAWVTrace(getValidOpStateAWVTraceName);
CHBTraceInfo isFuncAvailableTrace(isFuncAvailableTraceName);
CHBTraceInfo processStatusHCATrace(processStatusHCATraceName);
CHBTraceInfo buildAvailablilityTrace(buildAvailablilityTraceName);
CHBTraceInfo sendSetHCASteeringWheelVibrationTrace(sendSetHCASteeringWheelVibrationTraceName);
