/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_cGTmcDataClient_constructorTrace=0x080eb514 _GLOBAL__I_cGTmcDataClient_constructorTrace=0x080eb4f8 _Z41__static_initialization_and_destruction_0ii=0x080eb3bc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 cGTmcDataClient_constructorTrace=0x09a6ca28 completeClientUpdateResultTrace=0x09a6ca04 detailsTrace=0x09a6ca10 refreshUpdateTrace=0x09a6c9ec registerTmcDataClientResultTrace=0x09a6ca1c requestCompleteClientUpdateTrace=0x09a6c9f8 */
#include "CHBTraceInfo.h"

extern const char cGTmcDataClient_constructorTraceName[] __asm__("s_093e62e4");
extern const char registerTmcDataClientResultTraceName[] __asm__("s_093e6318");
extern const char detailsTraceName[] __asm__("s_093e6368");
extern const char completeClientUpdateResultTraceName[] __asm__("s_093e63a4");
extern const char requestCompleteClientUpdateTraceName[] __asm__("s_093e63f0");
extern const char refreshUpdateTraceName[] __asm__("s_093e6430");

CHBTraceInfo cGTmcDataClient_constructorTrace(cGTmcDataClient_constructorTraceName);
CHBTraceInfo registerTmcDataClientResultTrace(registerTmcDataClientResultTraceName);
CHBTraceInfo detailsTrace(detailsTraceName);
CHBTraceInfo completeClientUpdateResultTrace(completeClientUpdateResultTraceName);
CHBTraceInfo requestCompleteClientUpdateTrace(requestCompleteClientUpdateTraceName);
CHBTraceInfo refreshUpdateTrace(refreshUpdateTraceName);
