/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0886aa20 _GLOBAL__I_constructorTrace=0x0886aa04 _Z41__static_initialization_and_destruction_0ii=0x0886a6e8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09cfeb50 processStatusExteriorLightTrace=0x09cfea84 processStatusInteriorLightTrace=0x09cfea90 processStatusTrace=0x09cfea9c sendSetExtLightComingHomeTrace=0x09cfeb44 sendSetExtLightSwitchOnSensitivityTrace=0x09cfeb2c sendSetIntLightActiveProfileTrace=0x09cfeafc sendSetIntLightAddon1Trace=0x09cfeab4 sendSetIntLightAddon2Trace=0x09cfeaa8 sendSetIntLightCityTrace=0x09cfead8 sendSetIntLightCockpitTrace=0x09cfeacc sendSetIntLightFondTrace=0x09cfeac0 sendSetIntLightHighwayTrace=0x09cfeae4 sendSetIntLightStandardTrace=0x09cfeaf0 sendSwitchExtLightDayLightTrace=0x09cfeb14 sendSwitchExtLightFullBeamTrace=0x09cfeb20 sendSwitchExtLightLeavingHomeTrace=0x09cfeb38 sendSwitchExtLightTouristLightTrace=0x09cfeb08 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_09676fb8");
extern const char sendSetExtLightComingHomeTraceName[] __asm__("s_09677004");
extern const char sendSwitchExtLightLeavingHomeTraceName[] __asm__("s_0967705c");
extern const char sendSetExtLightSwitchOnSensitivityTraceName[] __asm__("s_096770b8");
extern const char sendSwitchExtLightFullBeamTraceName[] __asm__("s_0967711c");
extern const char sendSwitchExtLightDayLightTraceName[] __asm__("s_09677178");
extern const char sendSwitchExtLightTouristLightTraceName[] __asm__("s_096771d4");
extern const char sendSetIntLightActiveProfileTraceName[] __asm__("s_09677234");
extern const char sendSetIntLightStandardTraceName[] __asm__("s_09677290");
extern const char sendSetIntLightHighwayTraceName[] __asm__("s_096772e8");
extern const char sendSetIntLightCityTraceName[] __asm__("s_09677340");
extern const char sendSetIntLightCockpitTraceName[] __asm__("s_09677394");
extern const char sendSetIntLightFondTraceName[] __asm__("s_096773ec");
extern const char sendSetIntLightAddon1TraceName[] __asm__("s_09677440");
extern const char sendSetIntLightAddon2TraceName[] __asm__("s_09677494");
extern const char processStatusTraceName[] __asm__("s_096774e8");
extern const char processStatusInteriorLightTraceName[] __asm__("s_09677534");
extern const char processStatusExteriorLightTraceName[] __asm__("s_09677590");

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
CHBTraceInfo processStatusInteriorLightTrace(processStatusInteriorLightTraceName);
CHBTraceInfo processStatusExteriorLightTrace(processStatusExteriorLightTraceName);
