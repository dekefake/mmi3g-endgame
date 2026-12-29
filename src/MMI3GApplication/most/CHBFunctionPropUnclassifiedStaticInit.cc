/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_sendTrace=0x080a027c _GLOBAL__I_sendTrace=0x080a0260 _Z41__static_initialization_and_destruction_0ii=0x080a00e0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 canCreateSTATUSMessageTrace=0x09a6baac readDECMessageTrace=0x09a6ba70 readGETMessageTrace=0x09a6ba88 readINCMessageTrace=0x09a6ba7c readSETGETMessageTrace=0x09a6ba94 readSETMessageTrace=0x09a6baa0 sendTrace=0x09a6bab8 writeParamsTrace=0x09a6ba64 */
#include "CHBTraceInfo.h"

extern const char sendTraceName[] __asm__("s_093d8fe0");
extern const char canCreateSTATUSMessageTraceName[] __asm__("s_093d9024");
extern const char readSETMessageTraceName[] __asm__("s_093d907c");
extern const char readSETGETMessageTraceName[] __asm__("s_093d90cc");
extern const char readGETMessageTraceName[] __asm__("s_093d9120");
extern const char readINCMessageTraceName[] __asm__("s_093d9170");
extern const char readDECMessageTraceName[] __asm__("s_093d91c0");
extern const char writeParamsTraceName[] __asm__("s_093d9210");

CHBTraceInfo sendTrace(sendTraceName);
CHBTraceInfo canCreateSTATUSMessageTrace(canCreateSTATUSMessageTraceName);
CHBTraceInfo readSETMessageTrace(readSETMessageTraceName);
CHBTraceInfo readSETGETMessageTrace(readSETGETMessageTraceName);
CHBTraceInfo readGETMessageTrace(readGETMessageTraceName);
CHBTraceInfo readINCMessageTrace(readINCMessageTraceName);
CHBTraceInfo readDECMessageTrace(readDECMessageTraceName);
CHBTraceInfo writeParamsTrace(writeParamsTraceName);
