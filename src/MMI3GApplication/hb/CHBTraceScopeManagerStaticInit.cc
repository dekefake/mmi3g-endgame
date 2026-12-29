/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_persistenceTrace=0x08095a34 _GLOBAL__I_persistenceTrace=0x08095a18 _Z41__static_initialization_and_destruction_0ii=0x08095960 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoC1EPKci=0x080795f8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN17CInterfaceVersionC1Ettt=0x08084d2c _ZN17CInterfaceVersionD1Ev=0x08084da2 interfaceVersion=0x09a6b8cc persistenceTrace=0x09a6b8e0 sDummy=0x09a6b8d4 */
#include "CHBTraceInfo.h"
#include "CInterfaceVersion.h"

extern const char sDummyName[] __asm__("s_093d7e90");

extern const char persistenceTraceName[] __asm__("s_093d7e58");

CHBTraceInfo persistenceTrace(persistenceTraceName);
CHBTraceInfo sDummy(sDummyName, 0);
CInterfaceVersion interfaceVersion(1, 0, 0);
