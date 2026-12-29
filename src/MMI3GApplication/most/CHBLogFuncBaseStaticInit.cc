/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_sendMessageTrace=0x08c6e418 _GLOBAL__I_sendMessageTrace=0x08c6e3fc _Z41__static_initialization_and_destruction_0ii=0x08c6e370 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processEventTrace=0x09d0ab64 sendMessageTrace=0x09d0ab70 */
#include "CHBTraceInfo.h"

extern const char sendMessageTraceName[] __asm__("s_09804c40");
extern const char processEventTraceName[] __asm__("s_09804c80");

CHBTraceInfo sendMessageTrace(sendMessageTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
