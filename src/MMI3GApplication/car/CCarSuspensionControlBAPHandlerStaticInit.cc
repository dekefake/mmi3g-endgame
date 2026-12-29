/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x088796a4 _GLOBAL__I_constructorTrace=0x08879688 _Z41__static_initialization_and_destruction_0ii=0x088794e8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 buildAvailablilityTrace=0x09cff27c constructorTrace=0x09cff2dc processStatusCharismaTrace=0x09cff288 processStatusTrace=0x09cff294 sendSetCharismaActiveProfileTrace=0x09cff2a0 sendSetCharismaDriveConceptTrace=0x09cff2d0 sendSetCharismaQuattroSportTrace=0x09cff2ac sendSetCharismaSteeringTrace=0x09cff2c4 sendSetCharismaSuspensionControlTrace=0x09cff2b8 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_0967fc78");
extern const char sendSetCharismaDriveConceptTraceName[] __asm__("s_0967fcdc");
extern const char sendSetCharismaSteeringTraceName[] __asm__("s_0967fd50");
extern const char sendSetCharismaSuspensionControlTraceName[] __asm__("s_0967fdc0");
extern const char sendSetCharismaQuattroSportTraceName[] __asm__("s_0967fe38");
extern const char sendSetCharismaActiveProfileTraceName[] __asm__("s_0967feac");
extern const char processStatusTraceName[] __asm__("s_0967ff20");
extern const char processStatusCharismaTraceName[] __asm__("s_0967ff84");
extern const char buildAvailablilityTraceName[] __asm__("s_0967fff0");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo sendSetCharismaDriveConceptTrace(sendSetCharismaDriveConceptTraceName);
CHBTraceInfo sendSetCharismaSteeringTrace(sendSetCharismaSteeringTraceName);
CHBTraceInfo sendSetCharismaSuspensionControlTrace(sendSetCharismaSuspensionControlTraceName);
CHBTraceInfo sendSetCharismaQuattroSportTrace(sendSetCharismaQuattroSportTraceName);
CHBTraceInfo sendSetCharismaActiveProfileTrace(sendSetCharismaActiveProfileTraceName);
CHBTraceInfo processStatusTrace(processStatusTraceName);
CHBTraceInfo processStatusCharismaTrace(processStatusCharismaTraceName);
CHBTraceInfo buildAvailablilityTrace(buildAvailablilityTraceName);
