/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0885c1a0 _GLOBAL__I_constructorTrace=0x0885c184 _Z41__static_initialization_and_destruction_0ii=0x0885bfe4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09cfe32c processStatusGongStatusTrace=0x09cfe2d8 processStatusTrace=0x09cfe2e4 processStatusZeitLuekeTrace=0x09cfe2cc sendSetACCDrivingProgramTrace=0x09cfe308 sendSetACCGongVolumeTrace=0x09cfe320 sendSetACCTimeGapTrace=0x09cfe314 sendSetAWVSystemTrace=0x09cfe2fc sendSetAWVWarningTrace=0x09cfe2f0 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_096716a8");
extern const char sendSetACCGongVolumeTraceName[] __asm__("s_0967170c");
extern const char sendSetACCTimeGapTraceName[] __asm__("s_09671778");
extern const char sendSetACCDrivingProgramTraceName[] __asm__("s_096717e0");
extern const char sendSetAWVSystemTraceName[] __asm__("s_09671850");
extern const char sendSetAWVWarningTraceName[] __asm__("s_096718b8");
extern const char processStatusTraceName[] __asm__("s_09671920");
extern const char processStatusGongStatusTraceName[] __asm__("s_09671984");
extern const char processStatusZeitLuekeTraceName[] __asm__("s_096719f4");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo sendSetACCGongVolumeTrace(sendSetACCGongVolumeTraceName);
CHBTraceInfo sendSetACCTimeGapTrace(sendSetACCTimeGapTraceName);
CHBTraceInfo sendSetACCDrivingProgramTrace(sendSetACCDrivingProgramTraceName);
CHBTraceInfo sendSetAWVSystemTrace(sendSetAWVSystemTraceName);
CHBTraceInfo sendSetAWVWarningTrace(sendSetAWVWarningTraceName);
CHBTraceInfo processStatusTrace(processStatusTraceName);
CHBTraceInfo processStatusGongStatusTrace(processStatusGongStatusTraceName);
CHBTraceInfo processStatusZeitLuekeTrace(processStatusZeitLuekeTraceName);
