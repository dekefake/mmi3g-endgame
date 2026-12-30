/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_registerSourceTrace=0x08430534 _GLOBAL__I_registerSourceTrace=0x08430518 _Z41__static_initialization_and_destruction_0ii=0x084303dc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 dynamicConfigTrace=0x09cdbf2c registerSourceTrace=0x09cdbf5c settingsTrace=0x09cdbf20 switchVideoTrace=0x09cdbf44 videoActivityTrace=0x09cdbf38 videoFocusTrace=0x09cdbf50 */
#include "CHBTraceInfo.h"

extern const char registerSourceTraceName[] __asm__("s_09513f68");
extern const char videoFocusTraceName[] __asm__("s_09513fb4");
extern const char switchVideoTraceName[] __asm__("s_09513ffc");
extern const char videoActivityTraceName[] __asm__("s_09514044");
extern const char dynamicConfigTraceName[] __asm__("s_09514090");
extern const char settingsTraceName[] __asm__("s_095140dc");

CHBTraceInfo registerSourceTrace(registerSourceTraceName);
CHBTraceInfo videoFocusTrace(videoFocusTraceName);
CHBTraceInfo switchVideoTrace(switchVideoTraceName);
CHBTraceInfo videoActivityTrace(videoActivityTraceName);
CHBTraceInfo dynamicConfigTrace(dynamicConfigTraceName);
CHBTraceInfo settingsTrace(settingsTraceName);
