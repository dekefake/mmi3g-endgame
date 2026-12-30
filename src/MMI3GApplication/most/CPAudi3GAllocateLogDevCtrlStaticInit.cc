/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_interfaceVersion=0x0874c610 _GLOBAL__I_interfaceVersion=0x0874c5f4 _Z41__static_initialization_and_destruction_0ii=0x0874c518 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN17CInterfaceVersionC1ERKS_=0x08084d7e _ZN17CInterfaceVersionD1Ev=0x08084da2 constructorTrace=0x09cf6d44 getSinkAndSourceDataInfoTrace=0x09cf6d38 initializeTablesTrace=0x09cf6d2c interfaceVersion=0x09cf6d50 */
#include "CInterfaceVersion.h"
#include "CHBTraceInfo.h"

extern const CInterfaceVersion nullVersion __asm__("d_09a6b5e8");
extern const char constructorTraceName[] __asm__("s_095e0c84");
extern const char getSinkAndSourceDataInfoTraceName[] __asm__("s_095e0cdc");
extern const char initializeTablesTraceName[] __asm__("s_095e0d30");

CInterfaceVersion interfaceVersion(nullVersion);
CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo getSinkAndSourceDataInfoTrace(getSinkAndSourceDataInfoTraceName);
CHBTraceInfo initializeTablesTrace(initializeTablesTraceName);
