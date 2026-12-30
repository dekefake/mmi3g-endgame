/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08558a54 _GLOBAL__I_constructorTrace=0x08558a38 _Z41__static_initialization_and_destruction_0ii=0x08558964 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09ce0250 processNavOnOffShutDownServiceNotificationEventTrace=0x09ce022c requestStoreGeneralPersistencyTrace=0x09ce0244 requestStoreProfilePersistencyTrace=0x09ce0238 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_0955bec8");
extern const char requestStoreGeneralPersistencyTraceName[] __asm__("s_0955bf08");
extern const char requestStoreProfilePersistencyTraceName[] __asm__("s_0955bf5c");
extern const char processNavOnOffShutDownServiceNotificationEventTraceName[] __asm__("s_0955bfb0");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo requestStoreGeneralPersistencyTrace(requestStoreGeneralPersistencyTraceName);
CHBTraceInfo requestStoreProfilePersistencyTrace(requestStoreProfilePersistencyTraceName);
CHBTraceInfo processNavOnOffShutDownServiceNotificationEventTrace(processNavOnOffShutDownServiceNotificationEventTraceName);
