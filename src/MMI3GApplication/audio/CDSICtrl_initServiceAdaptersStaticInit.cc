/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_initServiceAdaptersTrace=0x088d0de8 _GLOBAL__I_initServiceAdaptersTrace=0x088d0dcc _Z41__static_initialization_and_destruction_0ii=0x088d0d68 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 initServiceAdaptersTrace=0x09d017dc */
#include "CHBTraceInfo.h"

extern const char initServiceAdaptersTraceName[] __asm__("s_096a4be4");

CHBTraceInfo initServiceAdaptersTrace(initServiceAdaptersTraceName);
