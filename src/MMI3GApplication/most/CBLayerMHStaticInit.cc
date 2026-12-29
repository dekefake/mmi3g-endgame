/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_mhpTxConStatusTrace=0x093c9c34 _GLOBAL__I_mhpTxConStatusTrace=0x093c9c18 _Z41__static_initialization_and_destruction_0ii=0x093c9abc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 mhpDebugInfoRxTelTrace=0x09da9d74 mhpDebugInfoTxTelTrace=0x09da9d80 mhpGetBufIntfTrace=0x09da9d8c mhpRxCompleteTrace=0x09da9db0 mhpRxConStatusTrace=0x09da9da4 mhpTxConStatusTrace=0x09da9dbc mhpTxStatusTrace=0x09da9d98 */
#include "CHBTraceInfo.h"

extern const char mhpTxConStatusTraceName[] __asm__("s_09a29590");
extern const char mhpRxCompleteTraceName[] __asm__("s_09a295c4");
extern const char mhpRxConStatusTraceName[] __asm__("s_09a295f8");
extern const char mhpTxStatusTraceName[] __asm__("s_09a2962c");
extern const char mhpGetBufIntfTraceName[] __asm__("s_09a29660");
extern const char mhpDebugInfoTxTelTraceName[] __asm__("s_09a29694");
extern const char mhpDebugInfoRxTelTraceName[] __asm__("s_09a296cc");

CHBTraceInfo mhpTxConStatusTrace(mhpTxConStatusTraceName);
CHBTraceInfo mhpRxCompleteTrace(mhpRxCompleteTraceName);
CHBTraceInfo mhpRxConStatusTrace(mhpRxConStatusTraceName);
CHBTraceInfo mhpTxStatusTrace(mhpTxStatusTraceName);
CHBTraceInfo mhpGetBufIntfTrace(mhpGetBufIntfTraceName);
CHBTraceInfo mhpDebugInfoTxTelTrace(mhpDebugInfoTxTelTraceName);
CHBTraceInfo mhpDebugInfoRxTelTrace(mhpDebugInfoRxTelTraceName);
