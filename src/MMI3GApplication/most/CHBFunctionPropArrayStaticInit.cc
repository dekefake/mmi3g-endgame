/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_sendTrace=0x08c73df0 _GLOBAL__I_sendTrace=0x08c73dd4 _Z41__static_initialization_and_destruction_0ii=0x08c73c1c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 canCreateSTATUSMessageTrace=0x09d0acb4 readDECMessageTrace=0x09d0ac78 readGETMessageTrace=0x09d0ac90 readINCMessageTrace=0x09d0ac84 readSETGETMessageTrace=0x09d0ac9c readSETMessageTrace=0x09d0aca8 sendAutoStatusMessageTrace=0x09d0ac6c sendTrace=0x09d0acc0 setActualArraySizeTrace=0x09d0ac60 writeParamsTrace=0x09d0ac54 */
#include "CHBTraceInfo.h"

extern const char sendTraceName[] __asm__("s_09805bb0");
extern const char canCreateSTATUSMessageTraceName[] __asm__("s_09805bf0");
extern const char readSETMessageTraceName[] __asm__("s_09805c40");
extern const char readSETGETMessageTraceName[] __asm__("s_09805c88");
extern const char readGETMessageTraceName[] __asm__("s_09805cd4");
extern const char readINCMessageTraceName[] __asm__("s_09805d1c");
extern const char readDECMessageTraceName[] __asm__("s_09805d64");
extern const char sendAutoStatusMessageTraceName[] __asm__("s_09805dac");
extern const char setActualArraySizeTraceName[] __asm__("s_09805dfc");
extern const char writeParamsTraceName[] __asm__("s_09805e48");

CHBTraceInfo sendTrace(sendTraceName);
CHBTraceInfo canCreateSTATUSMessageTrace(canCreateSTATUSMessageTraceName);
CHBTraceInfo readSETMessageTrace(readSETMessageTraceName);
CHBTraceInfo readSETGETMessageTrace(readSETGETMessageTraceName);
CHBTraceInfo readGETMessageTrace(readGETMessageTraceName);
CHBTraceInfo readINCMessageTrace(readINCMessageTraceName);
CHBTraceInfo readDECMessageTrace(readDECMessageTraceName);
CHBTraceInfo sendAutoStatusMessageTrace(sendAutoStatusMessageTraceName);
CHBTraceInfo setActualArraySizeTrace(setActualArraySizeTraceName);
CHBTraceInfo writeParamsTrace(writeParamsTraceName);
