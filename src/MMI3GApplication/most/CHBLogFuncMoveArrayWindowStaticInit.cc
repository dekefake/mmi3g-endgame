/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_readRESULTACKMessageTrace=0x08c80788 _GLOBAL__I_readRESULTACKMessageTrace=0x08c8076c _Z41__static_initialization_and_destruction_0ii=0x08c806e0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 readERRORACKMessageTrace=0x09d0aea0 readRESULTACKMessageTrace=0x09d0aeac */
#include "CHBTraceInfo.h"

extern const char readRESULTACKMessageTraceName[] __asm__("s_098088e4");
extern const char readERRORACKMessageTraceName[] __asm__("s_09808938");

CHBTraceInfo readRESULTACKMessageTrace(readRESULTACKMessageTraceName);
CHBTraceInfo readERRORACKMessageTrace(readERRORACKMessageTraceName);
