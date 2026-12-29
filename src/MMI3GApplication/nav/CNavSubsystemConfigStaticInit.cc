/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_moduleVersion=0x0818214c _GLOBAL__I_moduleVersion=0x08182130 _Z41__static_initialization_and_destruction_0ii=0x081820b8 _ZN8CHBMutexC1Ev=0x08081b74 _ZN8CHBMutexD1Ev=0x08081b8c moduleVersion=0x09a758e0 mutex=0x09a758d8 */
#include "CHBMutex.h"

const char *implVersion() __asm__("FUN_08182168");

const char *moduleVersion = implVersion();
CHBMutex mutex;
