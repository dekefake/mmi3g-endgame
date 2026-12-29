/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestContainerTrace=0x093573f8 _GLOBAL__I_requestContainerTrace=0x093573dc _Z41__static_initialization_and_destruction_0ii=0x093571b8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 accessorLoadingFailedTrace=0x09d8ae18 addAccessorTrace=0x09d8ae0c getAccessorToLoadTrace=0x09d8ae00 getNumberOfLoadedConainersTrace=0x09d8ae30 popLastUsedConainerTrace=0x09d8ae24 requestContainerTrace=0x09d8ae48 updateTrace=0x09d8ae3c */
#include "CHBTraceInfo.h"

extern const char requestContainerTraceName[] __asm__("s_09a150dc");
extern const char updateTraceName[] __asm__("s_09a15114");
extern const char getNumberOfLoadedConainersTraceName[] __asm__("s_09a15144");
extern const char popLastUsedConainerTraceName[] __asm__("s_09a15188");
extern const char accessorLoadingFailedTraceName[] __asm__("s_09a151c4");
extern const char addAccessorTraceName[] __asm__("s_09a15204");
extern const char getAccessorToLoadTraceName[] __asm__("s_09a15238");

CHBTraceInfo requestContainerTrace(requestContainerTraceName);
CHBTraceInfo updateTrace(updateTraceName);
CHBTraceInfo getNumberOfLoadedConainersTrace(getNumberOfLoadedConainersTraceName);
CHBTraceInfo popLastUsedConainerTrace(popLastUsedConainerTraceName);
CHBTraceInfo accessorLoadingFailedTrace(accessorLoadingFailedTraceName);
CHBTraceInfo addAccessorTrace(addAccessorTraceName);
CHBTraceInfo getAccessorToLoadTrace(getAccessorToLoadTraceName);
