/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_sendTrace=0x080ab71c _GLOBAL__I_sendTrace=0x080ab700 _Z41__static_initialization_and_destruction_0ii=0x080ab560 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 canCreateSTATUSMessageTrace=0x09a6bbd8 readDECMessageTrace=0x09a6bb9c readGETMessageTrace=0x09a6bbb4 readINCMessageTrace=0x09a6bba8 readSETGETMessageTrace=0x09a6bbc0 readSETMessageTrace=0x09a6bbcc sendAutoStatusMessageTrace=0x09a6bb90 sendTrace=0x09a6bbe4 writeParamsTrace=0x09a6bb84 */
#include "CHBTraceInfo.h"

extern const char sendTraceName[] __asm__("s_093da840");
extern const char canCreateSTATUSMessageTraceName[] __asm__("s_093da888");
extern const char readSETMessageTraceName[] __asm__("s_093da8e0");
extern const char readSETGETMessageTraceName[] __asm__("s_093da930");
extern const char readGETMessageTraceName[] __asm__("s_093da984");
extern const char readINCMessageTraceName[] __asm__("s_093da9d4");
extern const char readDECMessageTraceName[] __asm__("s_093daa24");
extern const char sendAutoStatusMessageTraceName[] __asm__("s_093daa74");
extern const char writeParamsTraceName[] __asm__("s_093daacc");

CHBTraceInfo sendTrace(sendTraceName);
CHBTraceInfo canCreateSTATUSMessageTrace(canCreateSTATUSMessageTraceName);
CHBTraceInfo readSETMessageTrace(readSETMessageTraceName);
CHBTraceInfo readSETGETMessageTrace(readSETGETMessageTraceName);
CHBTraceInfo readGETMessageTrace(readGETMessageTraceName);
CHBTraceInfo readINCMessageTrace(readINCMessageTraceName);
CHBTraceInfo readDECMessageTrace(readDECMessageTraceName);
CHBTraceInfo sendAutoStatusMessageTrace(sendAutoStatusMessageTraceName);
CHBTraceInfo writeParamsTrace(writeParamsTraceName);
