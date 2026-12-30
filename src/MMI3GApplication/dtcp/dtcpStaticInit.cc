/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x086f11b0 _GLOBAL__I_constructorTrace=0x086f1194 _Z41__static_initialization_and_destruction_0ii=0x086f1058 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09cf5b74 requestLoadCertificationAndKeysTrace=0x09cf5b50 requestLoadMOSTParamsTrace=0x09cf5b44 requestLoadSRMListTrace=0x09cf5b5c requestLoadSeedTrace=0x09cf5b68 sendMessageToDSPTrace=0x09cf5b38 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_095d0b40");
extern const char requestLoadSeedTraceName[] __asm__("s_095d0b80");
extern const char requestLoadSRMListTraceName[] __asm__("s_095d0bc4");
extern const char requestLoadCertificationAndKeysTraceName[] __asm__("s_095d0c0c");
extern const char requestLoadMOSTParamsTraceName[] __asm__("s_095d0c60");
extern const char sendMessageToDSPTraceName[] __asm__("s_095d0ca8");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo requestLoadSeedTrace(requestLoadSeedTraceName);
CHBTraceInfo requestLoadSRMListTrace(requestLoadSRMListTraceName);
CHBTraceInfo requestLoadCertificationAndKeysTrace(requestLoadCertificationAndKeysTraceName);
CHBTraceInfo requestLoadMOSTParamsTrace(requestLoadMOSTParamsTraceName);
CHBTraceInfo sendMessageToDSPTrace(sendMessageToDSPTraceName);
