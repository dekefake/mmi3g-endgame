/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_ctorTrace=0x086ad164 _GLOBAL__I_ctorTrace=0x086ad148 _Z41__static_initialization_and_destruction_0ii=0x086acec8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 areImagesOverlappingTrace=0x09ce4c78 checkConsistencyTrace=0x09ce4cd8 checkIfOverwrittenImagesAreUpdatedTrace=0x09ce4c84 ctorTrace=0x09ce4cfc dtorTrace=0x09ce4cf0 eraseOrphanedImageHeadersTrace=0x09ce4ce4 getOldIfsRootTrace=0x09ce4c60 isAppOkTrace=0x09ce4cb4 isEmergencyAppOkTrace=0x09ce4cc0 isImageMovedTrace=0x09ce4c9c isImageRemovedTrace=0x09ce4ca8 isImageUpdatedTrace=0x09ce4c6c isNewEmergencyIfsOverwritingOldIfsRootTrace=0x09ce4ccc removeHeaderTrace=0x09ce4c90 */
#include "CHBTraceInfo.h"

extern const char ctorTraceName[] __asm__("s_095c2b64");
extern const char dtorTraceName[] __asm__("s_095c2b94");
extern const char eraseOrphanedImageHeadersTraceName[] __asm__("s_095c2bc4");
extern const char checkConsistencyTraceName[] __asm__("s_095c2c08");
extern const char isNewEmergencyIfsOverwritingOldIfsRootTraceName[] __asm__("s_095c2c44");
extern const char isEmergencyAppOkTraceName[] __asm__("s_095c2c94");
extern const char isAppOkTraceName[] __asm__("s_095c2cd0");
extern const char isImageRemovedTraceName[] __asm__("s_095c2d00");
extern const char isImageMovedTraceName[] __asm__("s_095c2d38");
extern const char removeHeaderTraceName[] __asm__("s_095c2d70");
extern const char checkIfOverwrittenImagesAreUpdatedTraceName[] __asm__("s_095c2da8");
extern const char areImagesOverlappingTraceName[] __asm__("s_095c2df4");
extern const char isImageUpdatedTraceName[] __asm__("s_095c2e34");
extern const char getOldIfsRootTraceName[] __asm__("s_095c2e6c");

CHBTraceInfo ctorTrace(ctorTraceName);
CHBTraceInfo dtorTrace(dtorTraceName);
CHBTraceInfo eraseOrphanedImageHeadersTrace(eraseOrphanedImageHeadersTraceName);
CHBTraceInfo checkConsistencyTrace(checkConsistencyTraceName);
CHBTraceInfo isNewEmergencyIfsOverwritingOldIfsRootTrace(isNewEmergencyIfsOverwritingOldIfsRootTraceName);
CHBTraceInfo isEmergencyAppOkTrace(isEmergencyAppOkTraceName);
CHBTraceInfo isAppOkTrace(isAppOkTraceName);
CHBTraceInfo isImageRemovedTrace(isImageRemovedTraceName);
CHBTraceInfo isImageMovedTrace(isImageMovedTraceName);
CHBTraceInfo removeHeaderTrace(removeHeaderTraceName);
CHBTraceInfo checkIfOverwrittenImagesAreUpdatedTrace(checkIfOverwrittenImagesAreUpdatedTraceName);
CHBTraceInfo areImagesOverlappingTrace(areImagesOverlappingTraceName);
CHBTraceInfo isImageUpdatedTrace(isImageUpdatedTraceName);
CHBTraceInfo getOldIfsRootTrace(getOldIfsRootTraceName);
