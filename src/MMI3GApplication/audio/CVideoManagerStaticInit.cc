/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0842c724 _GLOBAL__I_constructorTrace=0x0842c708 _Z41__static_initialization_and_destruction_0ii=0x0842c610 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09cdbefc globalTrace=0x09cdbee4 processEventTrace=0x09cdbed8 registrationTrace=0x09cdbecc requestTrace=0x09cdbef0 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_0951298c");
extern const char requestTraceName[] __asm__("s_095129c8");
extern const char globalTraceName[] __asm__("s_09512a00");
extern const char processEventTraceName[] __asm__("s_09512a38");
extern const char registrationTraceName[] __asm__("s_09512a74");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo requestTrace(requestTraceName);
CHBTraceInfo globalTrace(globalTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo registrationTrace(registrationTraceName);
