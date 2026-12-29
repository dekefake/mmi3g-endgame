/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_sendAvailableMessageTrace=0x08c6036c _GLOBAL__I_sendAvailableMessageTrace=0x08c60350 _Z41__static_initialization_and_destruction_0ii=0x08c601d0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 canCreateGETMessageTrace=0x09d0a8f4 canCreateSETGETMessageTrace=0x09d0a900 canCreateSETMessageTrace=0x09d0a90c dynArrayInsTrace=0x09d0a8dc readSTATUSMessageTrace=0x09d0a8e8 sendAvailableMessageTrace=0x09d0a918 sendTrace=0x09d0a8c4 writeParamDataTrace=0x09d0a8d0 */
#include "CHBTraceInfo.h"

extern const char sendAvailableMessageTraceName[] __asm__("s_09802a98");
extern const char canCreateSETMessageTraceName[] __asm__("s_09802af4");
extern const char canCreateSETGETMessageTraceName[] __asm__("s_09802b50");
extern const char canCreateGETMessageTraceName[] __asm__("s_09802bb0");
extern const char readSTATUSMessageTraceName[] __asm__("s_09802c0c");
extern const char dynArrayInsTraceName[] __asm__("s_09802c64");
extern const char writeParamDataTraceName[] __asm__("s_09802cb8");
extern const char sendTraceName[] __asm__("s_09802d10");

CHBTraceInfo sendAvailableMessageTrace(sendAvailableMessageTraceName);
CHBTraceInfo canCreateSETMessageTrace(canCreateSETMessageTraceName);
CHBTraceInfo canCreateSETGETMessageTrace(canCreateSETGETMessageTraceName);
CHBTraceInfo canCreateGETMessageTrace(canCreateGETMessageTraceName);
CHBTraceInfo readSTATUSMessageTrace(readSTATUSMessageTraceName);
CHBTraceInfo dynArrayInsTrace(dynArrayInsTraceName);
CHBTraceInfo writeParamDataTrace(writeParamDataTraceName);
CHBTraceInfo sendTrace(sendTraceName);
