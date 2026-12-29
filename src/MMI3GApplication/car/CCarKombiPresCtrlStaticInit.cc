/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0885d7e0 _GLOBAL__I_constructorTrace=0x0885d7c4 _Z41__static_initialization_and_destruction_0ii=0x0885d478 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09cfe440 processEventCSPHPersistenceNotificationEventTrace=0x09cfe35c requestInspectionResetTrace=0x09cfe434 requestResetBCDisplayDataTrace=0x09cfe3f8 requestSetBCDisplayDataTrace=0x09cfe404 requestSetBcLanguageTrace=0x09cfe368 requestSetClockDateTrace=0x09cfe428 requestSetClockFormatTrace=0x09cfe380 requestSetClockSourceTrace=0x09cfe410 requestSetClockTimeTrace=0x09cfe41c requestSetConsumptionUnitTrace=0x09cfe38c requestSetDateFormatTrace=0x09cfe374 requestSetDistanceSpeedUnitTrace=0x09cfe398 requestSetDistanceUnitTrace=0x09cfe3a4 requestSetLanguageTrace=0x09cfe3d4 requestSetPressureUnitTrace=0x09cfe3c8 requestSetShiftUpIndicationTrace=0x09cfe3e0 requestSetTemperatureUnitTrace=0x09cfe3b0 requestSetVolumeUnitTrace=0x09cfe3bc requestSetWarningVelocityDataTrace=0x09cfe3ec */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_0967218c");
extern const char requestInspectionResetTraceName[] __asm__("s_096721d4");
extern const char requestSetClockDateTraceName[] __asm__("s_09672228");
extern const char requestSetClockTimeTraceName[] __asm__("s_09672278");
extern const char requestSetClockSourceTraceName[] __asm__("s_096722c8");
extern const char requestSetBCDisplayDataTraceName[] __asm__("s_0967231c");
extern const char requestResetBCDisplayDataTraceName[] __asm__("s_09672370");
extern const char requestSetWarningVelocityDataTraceName[] __asm__("s_096723c8");
extern const char requestSetShiftUpIndicationTraceName[] __asm__("s_09672424");
extern const char requestSetLanguageTraceName[] __asm__("s_0967247c");
extern const char requestSetPressureUnitTraceName[] __asm__("s_096724cc");
extern const char requestSetVolumeUnitTraceName[] __asm__("s_09672520");
extern const char requestSetTemperatureUnitTraceName[] __asm__("s_09672574");
extern const char requestSetDistanceUnitTraceName[] __asm__("s_096725cc");
extern const char requestSetDistanceSpeedUnitTraceName[] __asm__("s_09672620");
extern const char requestSetConsumptionUnitTraceName[] __asm__("s_09672678");
extern const char requestSetClockFormatTraceName[] __asm__("s_096726d0");
extern const char requestSetDateFormatTraceName[] __asm__("s_09672724");
extern const char requestSetBcLanguageTraceName[] __asm__("s_09672778");
extern const char processEventCSPHPersistenceNotificationEventTraceName[] __asm__("s_096727cc");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo requestInspectionResetTrace(requestInspectionResetTraceName);
CHBTraceInfo requestSetClockDateTrace(requestSetClockDateTraceName);
CHBTraceInfo requestSetClockTimeTrace(requestSetClockTimeTraceName);
CHBTraceInfo requestSetClockSourceTrace(requestSetClockSourceTraceName);
CHBTraceInfo requestSetBCDisplayDataTrace(requestSetBCDisplayDataTraceName);
CHBTraceInfo requestResetBCDisplayDataTrace(requestResetBCDisplayDataTraceName);
CHBTraceInfo requestSetWarningVelocityDataTrace(requestSetWarningVelocityDataTraceName);
CHBTraceInfo requestSetShiftUpIndicationTrace(requestSetShiftUpIndicationTraceName);
CHBTraceInfo requestSetLanguageTrace(requestSetLanguageTraceName);
CHBTraceInfo requestSetPressureUnitTrace(requestSetPressureUnitTraceName);
CHBTraceInfo requestSetVolumeUnitTrace(requestSetVolumeUnitTraceName);
CHBTraceInfo requestSetTemperatureUnitTrace(requestSetTemperatureUnitTraceName);
CHBTraceInfo requestSetDistanceUnitTrace(requestSetDistanceUnitTraceName);
CHBTraceInfo requestSetDistanceSpeedUnitTrace(requestSetDistanceSpeedUnitTraceName);
CHBTraceInfo requestSetConsumptionUnitTrace(requestSetConsumptionUnitTraceName);
CHBTraceInfo requestSetClockFormatTrace(requestSetClockFormatTraceName);
CHBTraceInfo requestSetDateFormatTrace(requestSetDateFormatTraceName);
CHBTraceInfo requestSetBcLanguageTrace(requestSetBcLanguageTraceName);
CHBTraceInfo processEventCSPHPersistenceNotificationEventTrace(processEventCSPHPersistenceNotificationEventTraceName);
