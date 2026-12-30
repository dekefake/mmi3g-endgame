/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x0869ee60 _GLOBAL__I_constructorTrace=0x0869ee44 _Z41__static_initialization_and_destruction_0ii=0x0869eb38 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 checkDigitalRightTrace=0x09ce494c constructorTrace=0x09ce4970 createAndSendCASWDLIllegalFscEventTrace=0x09ce491c createAndSendCASWDLSwEnabledEventTrace=0x09ce4928 dtorCASWDLDigitalRightsThreadTrace=0x09ce4964 executeTrace=0x09ce4958 moveToIllegalTrace=0x09ce4940 removeIllegalTrace=0x09ce4934 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_095bf558");
extern const char dtorCASWDLDigitalRightsThreadTraceName[] __asm__("s_095bf5a4");
extern const char executeTraceName[] __asm__("s_095bf5f4");
extern const char checkDigitalRightTraceName[] __asm__("s_095bf62c");
extern const char moveToIllegalTraceName[] __asm__("s_095bf670");
extern const char removeIllegalTraceName[] __asm__("s_095bf6b0");
extern const char createAndSendCASWDLSwEnabledEventTraceName[] __asm__("s_095bf6f0");
extern const char createAndSendCASWDLIllegalFscEventTraceName[] __asm__("s_095bf744");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo dtorCASWDLDigitalRightsThreadTrace(dtorCASWDLDigitalRightsThreadTraceName);
CHBTraceInfo executeTrace(executeTraceName);
CHBTraceInfo checkDigitalRightTrace(checkDigitalRightTraceName);
CHBTraceInfo moveToIllegalTrace(moveToIllegalTraceName);
CHBTraceInfo removeIllegalTrace(removeIllegalTraceName);
CHBTraceInfo createAndSendCASWDLSwEnabledEventTrace(createAndSendCASWDLSwEnabledEventTraceName);
CHBTraceInfo createAndSendCASWDLIllegalFscEventTrace(createAndSendCASWDLIllegalFscEventTraceName);
