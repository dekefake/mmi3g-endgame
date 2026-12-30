/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
/* asmtree-syms: _GLOBAL__D_traceTrace=0x08653fcc _GLOBAL__I_traceTrace=0x08653fb0 _Z41__static_initialization_and_destruction_0ii=0x08653ef8 _ZN12CASWDLStringC1EPKc=0x08609af8 _ZN12CASWDLStringD1Ev=0x08609ae0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 aPPString=0x09ce3690 bOLOString=0x09ce3684 traceTrace=0x09ce369c */
#include "CHBTraceInfo.h"
#include "CASWDLString.h"

extern const char traceTraceName[] __asm__("s_095b246c");
extern const char aPPText[] __asm__("s_095b24a0");
extern const char bOLOText[] __asm__("s_095b24a8");

CHBTraceInfo traceTrace(traceTraceName);
CASWDLString aPPString(aPPText);
CASWDLString bOLOString(bOLOText);
