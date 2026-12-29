/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x08887630 _GLOBAL__I_constructorTrace=0x08887614 _Z41__static_initialization_and_destruction_0ii=0x08887540 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09cff79c dataExportedTrace=0x09cff778 stateChangedTrace=0x09cff784 writeTefTrace=0x09cff790 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_09684724");
extern const char writeTefTraceName[] __asm__("s_09684778");
extern const char stateChangedTraceName[] __asm__("s_096847bc");
extern const char dataExportedTraceName[] __asm__("s_09684804");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo writeTefTrace(writeTefTraceName);
CHBTraceInfo stateChangedTrace(stateChangedTraceName);
CHBTraceInfo dataExportedTrace(dataExportedTraceName);
