/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08864cbc _GLOBAL__I_constructorTrace=0x08864ca0 _Z41__static_initialization_and_destruction_0ii=0x08864864 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09cfe6cc processStatusBordcomputerResetTrace=0x09cfe5dc processStatusBordcomputerTrace=0x09cfe5e8 processStatusClockTrace=0x09cfe5d0 processStatusSIAResetTrace=0x09cfe5b8 processStatusSIATrace=0x09cfe5c4 processStatusTrace=0x09cfe5f4 processStatusUnitMasterTrace=0x09cfe5ac sendInspectionResetTrace=0x09cfe6c0 sendResetBCDisplayDataTrace=0x09cfe684 sendSetBCDisplayDataTrace=0x09cfe690 sendSetClockDateTrace=0x09cfe6b4 sendSetClockFormatTrace=0x09cfe60c sendSetClockSourceTrace=0x09cfe69c sendSetClockTimeTrace=0x09cfe6a8 sendSetConsumptionUnitTrace=0x09cfe618 sendSetDateFormatTrace=0x09cfe600 sendSetDistanceSpeedUnitTrace=0x09cfe624 sendSetDistanceUnitTrace=0x09cfe630 sendSetLanguageTrace=0x09cfe660 sendSetPressureUnitTrace=0x09cfe654 sendSetShiftUpIndicationTrace=0x09cfe66c sendSetTemperatureUnitTrace=0x09cfe63c sendSetVolumeUnitTrace=0x09cfe648 sendSetWarningVelocityDataTrace=0x09cfe678 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_096740c0");
extern const char sendInspectionResetTraceName[] __asm__("s_0967410c");
extern const char sendSetClockDateTraceName[] __asm__("s_09674160");
extern const char sendSetClockTimeTraceName[] __asm__("s_096741b0");
extern const char sendSetClockSourceTraceName[] __asm__("s_09674200");
extern const char sendSetBCDisplayDataTraceName[] __asm__("s_09674254");
extern const char sendResetBCDisplayDataTraceName[] __asm__("s_096742a8");
extern const char sendSetWarningVelocityDataTraceName[] __asm__("s_09674300");
extern const char sendSetShiftUpIndicationTraceName[] __asm__("s_0967435c");
extern const char sendSetLanguageTraceName[] __asm__("s_096743b4");
extern const char sendSetPressureUnitTraceName[] __asm__("s_09674404");
extern const char sendSetVolumeUnitTraceName[] __asm__("s_09674458");
extern const char sendSetTemperatureUnitTraceName[] __asm__("s_096744a8");
extern const char sendSetDistanceUnitTraceName[] __asm__("s_09674500");
extern const char sendSetDistanceSpeedUnitTraceName[] __asm__("s_09674554");
extern const char sendSetConsumptionUnitTraceName[] __asm__("s_096745ac");
extern const char sendSetClockFormatTraceName[] __asm__("s_09674604");
extern const char sendSetDateFormatTraceName[] __asm__("s_09674658");
extern const char processStatusTraceName[] __asm__("s_096746a8");
extern const char processStatusBordcomputerTraceName[] __asm__("s_096746f4");
extern const char processStatusBordcomputerResetTraceName[] __asm__("s_0967474c");
extern const char processStatusClockTraceName[] __asm__("s_096747ac");
extern const char processStatusSIATraceName[] __asm__("s_09674800");
extern const char processStatusSIAResetTraceName[] __asm__("s_09674850");
extern const char processStatusUnitMasterTraceName[] __asm__("s_096748a4");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo sendInspectionResetTrace(sendInspectionResetTraceName);
CHBTraceInfo sendSetClockDateTrace(sendSetClockDateTraceName);
CHBTraceInfo sendSetClockTimeTrace(sendSetClockTimeTraceName);
CHBTraceInfo sendSetClockSourceTrace(sendSetClockSourceTraceName);
CHBTraceInfo sendSetBCDisplayDataTrace(sendSetBCDisplayDataTraceName);
CHBTraceInfo sendResetBCDisplayDataTrace(sendResetBCDisplayDataTraceName);
CHBTraceInfo sendSetWarningVelocityDataTrace(sendSetWarningVelocityDataTraceName);
CHBTraceInfo sendSetShiftUpIndicationTrace(sendSetShiftUpIndicationTraceName);
CHBTraceInfo sendSetLanguageTrace(sendSetLanguageTraceName);
CHBTraceInfo sendSetPressureUnitTrace(sendSetPressureUnitTraceName);
CHBTraceInfo sendSetVolumeUnitTrace(sendSetVolumeUnitTraceName);
CHBTraceInfo sendSetTemperatureUnitTrace(sendSetTemperatureUnitTraceName);
CHBTraceInfo sendSetDistanceUnitTrace(sendSetDistanceUnitTraceName);
CHBTraceInfo sendSetDistanceSpeedUnitTrace(sendSetDistanceSpeedUnitTraceName);
CHBTraceInfo sendSetConsumptionUnitTrace(sendSetConsumptionUnitTraceName);
CHBTraceInfo sendSetClockFormatTrace(sendSetClockFormatTraceName);
CHBTraceInfo sendSetDateFormatTrace(sendSetDateFormatTraceName);
CHBTraceInfo processStatusTrace(processStatusTraceName);
CHBTraceInfo processStatusBordcomputerTrace(processStatusBordcomputerTraceName);
CHBTraceInfo processStatusBordcomputerResetTrace(processStatusBordcomputerResetTraceName);
CHBTraceInfo processStatusClockTrace(processStatusClockTraceName);
CHBTraceInfo processStatusSIATrace(processStatusSIATraceName);
CHBTraceInfo processStatusSIAResetTrace(processStatusSIAResetTraceName);
CHBTraceInfo processStatusUnitMasterTrace(processStatusUnitMasterTraceName);
