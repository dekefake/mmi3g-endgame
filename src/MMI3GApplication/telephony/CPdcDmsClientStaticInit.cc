/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0899de2c _GLOBAL__I_constructorTrace=0x0899de10 _Z41__static_initialization_and_destruction_0ii=0x0899dca8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09d0768c executeResultTrace=0x09d07680 stateChangedTrace=0x09d07674 transactionResultTrace=0x09d0765c updateDev2StorageIDTrace=0x09d07650 valuesChangedTrace=0x09d07668 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_0970af04");
extern const char executeResultTraceName[] __asm__("s_0970af5c");
extern const char stateChangedTraceName[] __asm__("s_0970afb4");
extern const char valuesChangedTraceName[] __asm__("s_0970b008");
extern const char transactionResultTraceName[] __asm__("s_0970b060");
extern const char updateDev2StorageIDTraceName[] __asm__("s_0970b0bc");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo executeResultTrace(executeResultTraceName);
CHBTraceInfo stateChangedTrace(stateChangedTraceName);
CHBTraceInfo valuesChangedTrace(valuesChangedTraceName);
CHBTraceInfo transactionResultTrace(transactionResultTraceName);
CHBTraceInfo updateDev2StorageIDTrace(updateDev2StorageIDTraceName);
