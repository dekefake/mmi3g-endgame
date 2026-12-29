/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_tCPSetup_constructorTrace=0x083c637c _GLOBAL__I_tCPSetup_constructorTrace=0x083c6360 _Z41__static_initialization_and_destruction_0ii=0x083c60dc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 hTTPLoggingTrace=0x09cd9bbc tCPOpen_constructorTrace=0x09cd9bd4 tCPReadWrite_constructorTrace=0x09cd9be0 tCPSetup_constructorTrace=0x09cd9bec uDPTrace=0x09cd9bc8 */
#include "CHBTraceInfo.h"

extern const char tCPSetup_constructorTraceName[] __asm__("s_094f47a0");
extern const char tCPReadWrite_constructorTraceName[] __asm__("s_094f47d4");
extern const char tCPOpen_constructorTraceName[] __asm__("s_094f480c");
extern const char uDPTraceName[] __asm__("s_094f4840");
extern const char hTTPLoggingTraceName[] __asm__("s_094f4870");

CHBTraceInfo tCPSetup_constructorTrace(tCPSetup_constructorTraceName);
CHBTraceInfo tCPReadWrite_constructorTrace(tCPReadWrite_constructorTraceName);
CHBTraceInfo tCPOpen_constructorTrace(tCPOpen_constructorTraceName);
CHBTraceInfo uDPTrace(uDPTraceName);
CHBTraceInfo hTTPLoggingTrace(hTTPLoggingTraceName);
