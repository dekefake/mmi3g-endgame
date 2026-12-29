/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_onSendViaMHPSTARTRESULTTrace=0x08739df8 _GLOBAL__I_onSendViaMHPSTARTRESULTTrace=0x08739ddc _Z41__static_initialization_and_destruction_0ii=0x08739d08 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09cf6700 onEchoViaMHPSTARTRESULTTrace=0x09cf670c onSendViaMHPSTARTRESULTTrace=0x09cf6718 processEventTrace=0x09cf66f4 */
#include "CHBTraceInfo.h"

extern const char onSendViaMHPSTARTRESULTTraceName[] __asm__("s_095da59c");
extern const char onEchoViaMHPSTARTRESULTTraceName[] __asm__("s_095da5e4");
extern const char constructorTraceName[] __asm__("s_095da62c");
extern const char processEventTraceName[] __asm__("s_095da67c");

CHBTraceInfo onSendViaMHPSTARTRESULTTrace(onSendViaMHPSTARTRESULTTraceName);
CHBTraceInfo onEchoViaMHPSTARTRESULTTrace(onEchoViaMHPSTARTRESULTTraceName);
CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
