/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08868928 _GLOBAL__I_constructorTrace=0x0886890c _Z41__static_initialization_and_destruction_0ii=0x0886853c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09cfea78 processStatusComingLeavingTimeTrace=0x09cfe994 processStatusFahrlichtTrace=0x09cfe988 processStatusInnenLichtConfigTrace=0x09cfe9b8 processStatusInnenLichtDatenTrace=0x09cfe9a0 processStatusInnenLichtProfilTrace=0x09cfe9ac processStatusTrace=0x09cfe9c4 sendIntLightValuesTrace=0x09cfe97c sendSetExtLightComingHomeTrace=0x09cfea6c sendSetExtLightSwitchOnSensitivityTrace=0x09cfea54 sendSetIntLightActiveProfileTrace=0x09cfea24 sendSetIntLightAddon1Trace=0x09cfe9dc sendSetIntLightAddon2Trace=0x09cfe9d0 sendSetIntLightCityTrace=0x09cfea00 sendSetIntLightCockpitTrace=0x09cfe9f4 sendSetIntLightFondTrace=0x09cfe9e8 sendSetIntLightHighwayTrace=0x09cfea0c sendSetIntLightStandardTrace=0x09cfea18 sendSwitchExtLightDayLightTrace=0x09cfea3c sendSwitchExtLightFullBeamTrace=0x09cfea48 sendSwitchExtLightLeavingHomeTrace=0x09cfea60 sendSwitchExtLightTouristLightTrace=0x09cfea30 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_096762ec");
extern const char sendSetExtLightComingHomeTraceName[] __asm__("s_09676338");
extern const char sendSwitchExtLightLeavingHomeTraceName[] __asm__("s_09676394");
extern const char sendSetExtLightSwitchOnSensitivityTraceName[] __asm__("s_096763f4");
extern const char sendSwitchExtLightFullBeamTraceName[] __asm__("s_09676458");
extern const char sendSwitchExtLightDayLightTraceName[] __asm__("s_096764b4");
extern const char sendSwitchExtLightTouristLightTraceName[] __asm__("s_09676510");
extern const char sendSetIntLightActiveProfileTraceName[] __asm__("s_09676570");
extern const char sendSetIntLightStandardTraceName[] __asm__("s_096765cc");
extern const char sendSetIntLightHighwayTraceName[] __asm__("s_09676624");
extern const char sendSetIntLightCityTraceName[] __asm__("s_0967667c");
extern const char sendSetIntLightCockpitTraceName[] __asm__("s_096766d0");
extern const char sendSetIntLightFondTraceName[] __asm__("s_09676728");
extern const char sendSetIntLightAddon1TraceName[] __asm__("s_0967677c");
extern const char sendSetIntLightAddon2TraceName[] __asm__("s_096767d4");
extern const char processStatusTraceName[] __asm__("s_0967682c");
extern const char processStatusInnenLichtConfigTraceName[] __asm__("s_0967687c");
extern const char processStatusInnenLichtProfilTraceName[] __asm__("s_096768dc");
extern const char processStatusInnenLichtDatenTraceName[] __asm__("s_0967693c");
extern const char processStatusComingLeavingTimeTraceName[] __asm__("s_09676998");
extern const char processStatusFahrlichtTraceName[] __asm__("s_096769f8");
extern const char sendIntLightValuesTraceName[] __asm__("s_09676a50");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo sendSetExtLightComingHomeTrace(sendSetExtLightComingHomeTraceName);
CHBTraceInfo sendSwitchExtLightLeavingHomeTrace(sendSwitchExtLightLeavingHomeTraceName);
CHBTraceInfo sendSetExtLightSwitchOnSensitivityTrace(sendSetExtLightSwitchOnSensitivityTraceName);
CHBTraceInfo sendSwitchExtLightFullBeamTrace(sendSwitchExtLightFullBeamTraceName);
CHBTraceInfo sendSwitchExtLightDayLightTrace(sendSwitchExtLightDayLightTraceName);
CHBTraceInfo sendSwitchExtLightTouristLightTrace(sendSwitchExtLightTouristLightTraceName);
CHBTraceInfo sendSetIntLightActiveProfileTrace(sendSetIntLightActiveProfileTraceName);
CHBTraceInfo sendSetIntLightStandardTrace(sendSetIntLightStandardTraceName);
CHBTraceInfo sendSetIntLightHighwayTrace(sendSetIntLightHighwayTraceName);
CHBTraceInfo sendSetIntLightCityTrace(sendSetIntLightCityTraceName);
CHBTraceInfo sendSetIntLightCockpitTrace(sendSetIntLightCockpitTraceName);
CHBTraceInfo sendSetIntLightFondTrace(sendSetIntLightFondTraceName);
CHBTraceInfo sendSetIntLightAddon1Trace(sendSetIntLightAddon1TraceName);
CHBTraceInfo sendSetIntLightAddon2Trace(sendSetIntLightAddon2TraceName);
CHBTraceInfo processStatusTrace(processStatusTraceName);
CHBTraceInfo processStatusInnenLichtConfigTrace(processStatusInnenLichtConfigTraceName);
CHBTraceInfo processStatusInnenLichtProfilTrace(processStatusInnenLichtProfilTraceName);
CHBTraceInfo processStatusInnenLichtDatenTrace(processStatusInnenLichtDatenTraceName);
CHBTraceInfo processStatusComingLeavingTimeTrace(processStatusComingLeavingTimeTraceName);
CHBTraceInfo processStatusFahrlichtTrace(processStatusFahrlichtTraceName);
CHBTraceInfo sendIntLightValuesTrace(sendIntLightValuesTraceName);
