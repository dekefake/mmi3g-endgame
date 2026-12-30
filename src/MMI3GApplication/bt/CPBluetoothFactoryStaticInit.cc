/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_createComponentsTrace=0x085d1538 _GLOBAL__I_createComponentsTrace=0x085d151c _Z41__static_initialization_and_destruction_0ii=0x085d14b8 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 createComponentsTrace=0x09ce178c */
#include "CHBTraceInfo.h"

extern const char createComponentsTraceName[] __asm__("s_0958bc34");

CHBTraceInfo createComponentsTrace(createComponentsTraceName);
