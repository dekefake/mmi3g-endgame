/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_readTrace=0x08739ff0 _GLOBAL__I_readTrace=0x08739fd4 _Z41__static_initialization_and_destruction_0ii=0x08739f00 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 openTrace=0x09cf6730 readTrace=0x09cf6748 retrieveLastErrorTrace=0x09cf6724 writeTrace=0x09cf673c */
#include "CHBTraceInfo.h"

extern const char readTraceName[] __asm__("s_095da6e4");
extern const char writeTraceName[] __asm__("s_095da730");
extern const char openTraceName[] __asm__("s_095da77c");
extern const char retrieveLastErrorTraceName[] __asm__("s_095da7c8");

CHBTraceInfo readTrace(readTraceName);
CHBTraceInfo writeTrace(writeTraceName);
CHBTraceInfo openTrace(openTraceName);
CHBTraceInfo retrieveLastErrorTrace(retrieveLastErrorTraceName);
