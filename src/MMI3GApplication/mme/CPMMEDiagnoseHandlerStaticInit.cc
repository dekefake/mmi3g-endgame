/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x087b2528 _GLOBAL__I_constructorTrace=0x087b250c _Z41__static_initialization_and_destruction_0ii=0x087b23b0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09cf9c14 desctructorTrace=0x09cf9c08 handleInternalDriveStateTrace=0x09cf9bd8 handleInternalLoaderStateTrace=0x09cf9be4 processInternalDriveEventTrace=0x09cf9bcc processSlogWorkerEventTrace=0x09cf9bfc requestStatusAppTrace=0x09cf9bf0 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_0960c0d8");
extern const char desctructorTraceName[] __asm__("s_0960c118");
extern const char processSlogWorkerEventTraceName[] __asm__("s_0960c158");
extern const char requestStatusAppTraceName[] __asm__("s_0960c1a4");
extern const char handleInternalLoaderStateTraceName[] __asm__("s_0960c1e8");
extern const char handleInternalDriveStateTraceName[] __asm__("s_0960c234");
extern const char processInternalDriveEventTraceName[] __asm__("s_0960c280");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo desctructorTrace(desctructorTraceName);
CHBTraceInfo processSlogWorkerEventTrace(processSlogWorkerEventTraceName);
CHBTraceInfo requestStatusAppTrace(requestStatusAppTraceName);
CHBTraceInfo handleInternalLoaderStateTrace(handleInternalLoaderStateTraceName);
CHBTraceInfo handleInternalDriveStateTrace(handleInternalDriveStateTraceName);
CHBTraceInfo processInternalDriveEventTrace(processInternalDriveEventTraceName);
