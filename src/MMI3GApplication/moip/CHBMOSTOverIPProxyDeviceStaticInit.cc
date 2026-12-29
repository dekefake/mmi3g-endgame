/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processMOSTMessageTrace=0x08df3404 _GLOBAL__I_processMOSTMessageTrace=0x08df33e8 _Z41__static_initialization_and_destruction_0ii=0x08df335c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processMOSTMessageTrace=0x09d10330 sendMOSTMessageToClientsTrace=0x09d10324 */
#include "CHBTraceInfo.h"

extern const char processMOSTMessageTraceName[] __asm__("s_0985aa74");
extern const char sendMOSTMessageToClientsTraceName[] __asm__("s_0985aac4");

CHBTraceInfo processMOSTMessageTrace(processMOSTMessageTraceName);
CHBTraceInfo sendMOSTMessageToClientsTrace(sendMOSTMessageToClientsTraceName);
