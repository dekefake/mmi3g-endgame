/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_busyHandlerTrace=0x08327198 _GLOBAL__I_busyHandlerTrace=0x0832717c _Z41__static_initialization_and_destruction_0ii=0x08327084 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 busyHandlerTrace=0x09cd8c4c doOpenTrace=0x09cd8c34 establishQdbConnectionTrace=0x09cd8c28 openTrace=0x09cd8c40 restoreBackupTrace=0x09cd8c1c */
#include "CHBTraceInfo.h"

extern const char busyHandlerTraceName[] __asm__("s_09489260");
extern const char openTraceName[] __asm__("s_094892a4");
extern const char doOpenTraceName[] __asm__("s_094892e0");
extern const char establishQdbConnectionTraceName[] __asm__("s_0948931c");
extern const char restoreBackupTraceName[] __asm__("s_09489368");

CHBTraceInfo busyHandlerTrace(busyHandlerTraceName);
CHBTraceInfo openTrace(openTraceName);
CHBTraceInfo doOpenTrace(doOpenTraceName);
CHBTraceInfo establishQdbConnectionTrace(establishQdbConnectionTraceName);
CHBTraceInfo restoreBackupTrace(restoreBackupTraceName);
