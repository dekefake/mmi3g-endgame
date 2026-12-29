/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_addResultAckListTrace=0x080aee68 _GLOBAL__I_addResultAckListTrace=0x080aee4c _Z41__static_initialization_and_destruction_0ii=0x080aeccc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 addResultAckListTrace=0x09a6bcb0 handleAckErrorTrace=0x09a6bc74 resetAckProtocolsTrace=0x09a6bca4 sendAvailableAckMessageTrace=0x09a6bc5c sendAvailableMessageTrace=0x09a6bc68 sendProcessingAckTrace=0x09a6bc80 setErrorCodeTrace=0x09a6bc98 setErrorInfoTrace=0x09a6bc8c */
#include "CHBTraceInfo.h"

extern const char addResultAckListTraceName[] __asm__("s_093db338");
extern const char resetAckProtocolsTraceName[] __asm__("s_093db380");
extern const char setErrorCodeTraceName[] __asm__("s_093db3c8");
extern const char setErrorInfoTraceName[] __asm__("s_093db40c");
extern const char sendProcessingAckTraceName[] __asm__("s_093db450");
extern const char handleAckErrorTraceName[] __asm__("s_093db498");
extern const char sendAvailableMessageTraceName[] __asm__("s_093db4dc");
extern const char sendAvailableAckMessageTraceName[] __asm__("s_093db528");

CHBTraceInfo addResultAckListTrace(addResultAckListTraceName);
CHBTraceInfo resetAckProtocolsTrace(resetAckProtocolsTraceName);
CHBTraceInfo setErrorCodeTrace(setErrorCodeTraceName);
CHBTraceInfo setErrorInfoTrace(setErrorInfoTraceName);
CHBTraceInfo sendProcessingAckTrace(sendProcessingAckTraceName);
CHBTraceInfo handleAckErrorTrace(handleAckErrorTraceName);
CHBTraceInfo sendAvailableMessageTrace(sendAvailableMessageTraceName);
CHBTraceInfo sendAvailableAckMessageTrace(sendAvailableAckMessageTraceName);
