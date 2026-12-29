/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_createArrayWindowTrace=0x08098450 _GLOBAL__I_createArrayWindowTrace=0x08098434 _Z41__static_initialization_and_destruction_0ii=0x08098384 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 createArrayWindowTrace=0x09a6b924 destroyArrayWindowTrace=0x09a6b918 readAWGETMessageTrace=0x09a6b90c */
#include "CHBTraceInfo.h"

extern const char createArrayWindowTraceName[] __asm__("s_093d8180");
extern const char destroyArrayWindowTraceName[] __asm__("s_093d81d0");
extern const char readAWGETMessageTraceName[] __asm__("s_093d8224");

CHBTraceInfo createArrayWindowTrace(createArrayWindowTraceName);
CHBTraceInfo destroyArrayWindowTrace(destroyArrayWindowTraceName);
CHBTraceInfo readAWGETMessageTrace(readAWGETMessageTraceName);
