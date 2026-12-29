/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_moduleVersion=0x08e3a13c _GLOBAL__I_moduleVersion=0x08e3a120 _Z41__static_initialization_and_destruction_0ii=0x08e3a07c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 dumpTrace=0x09d11094 moduleVersion=0x09d110ac operatorEqualTrace=0x09d110a0 */
#include "CHBTraceInfo.h"

extern const char operatorEqualTraceName[] __asm__("s_09869b74");
extern const char dumpTraceName[] __asm__("s_09869bac");
const char *implVersion() __asm__("FUN_08e3f754");

const char *moduleVersion = implVersion();
CHBTraceInfo operatorEqualTrace(operatorEqualTraceName);
CHBTraceInfo dumpTrace(dumpTraceName);
