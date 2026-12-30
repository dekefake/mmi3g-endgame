/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_sendTrace=0x08c70cfc _GLOBAL__I_sendTrace=0x08c70ce0 _Z41__static_initialization_and_destruction_0ii=0x08c70b60 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 canCreateSTATUSMessageTrace=0x09d0abd0 readDECMessageTrace=0x09d0ab94 readGETMessageTrace=0x09d0abac readINCMessageTrace=0x09d0aba0 readSETGETMessageTrace=0x09d0abb8 readSETMessageTrace=0x09d0abc4 sendTrace=0x09d0abdc writeParamsTrace=0x09d0ab88 */
#include "CHBTraceInfo.h"

extern const char sendTraceName[] __asm__("s_09804fd8");
extern const char canCreateSTATUSMessageTraceName[] __asm__("s_09805018");
extern const char readSETMessageTraceName[] __asm__("s_09805068");
extern const char readSETGETMessageTraceName[] __asm__("s_098050b0");
extern const char readGETMessageTraceName[] __asm__("s_098050fc");
extern const char readINCMessageTraceName[] __asm__("s_09805144");
extern const char readDECMessageTraceName[] __asm__("s_0980518c");
extern const char writeParamsTraceName[] __asm__("s_098051d4");

CHBTraceInfo sendTrace(sendTraceName);
CHBTraceInfo canCreateSTATUSMessageTrace(canCreateSTATUSMessageTraceName);
CHBTraceInfo readSETMessageTrace(readSETMessageTraceName);
CHBTraceInfo readSETGETMessageTrace(readSETGETMessageTraceName);
CHBTraceInfo readGETMessageTrace(readGETMessageTraceName);
CHBTraceInfo readINCMessageTrace(readINCMessageTraceName);
CHBTraceInfo readDECMessageTrace(readDECMessageTraceName);
CHBTraceInfo writeParamsTrace(writeParamsTraceName);
