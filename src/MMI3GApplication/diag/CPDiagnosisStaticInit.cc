/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_processDevEventTrace=0x086f4448 _GLOBAL__I_processDevEventTrace=0x086f442c _Z41__static_initialization_and_destruction_0ii=0x086f4228 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 processDevEventTrace=0x09cf5bbc processDiagCommandEventTrace=0x09cf5b80 processEventPPCEngineeringTrace=0x09cf5ba4 processEventPPCTrace=0x09cf5bb0 sendDiagTelegramTrace=0x09cf5b98 sendMessageToSystemTrace=0x09cf5b8c */
#include "CHBTraceInfo.h"

extern const char processDevEventTraceName[] __asm__("s_095d1c90");
extern const char processEventPPCTraceName[] __asm__("s_095d1cc0");
extern const char processEventPPCEngineeringTraceName[] __asm__("s_095d1cf0");
extern const char sendDiagTelegramTraceName[] __asm__("s_095d1d2c");
extern const char sendMessageToSystemTraceName[] __asm__("s_095d1d5c");
extern const char processDiagCommandEventTraceName[] __asm__("s_095d1d90");

CHBTraceInfo processDevEventTrace(processDevEventTraceName);
CHBTraceInfo processEventPPCTrace(processEventPPCTraceName);
CHBTraceInfo processEventPPCEngineeringTrace(processEventPPCEngineeringTraceName);
CHBTraceInfo sendDiagTelegramTrace(sendDiagTelegramTraceName);
CHBTraceInfo sendMessageToSystemTrace(sendMessageToSystemTraceName);
CHBTraceInfo processDiagCommandEventTrace(processDiagCommandEventTraceName);
