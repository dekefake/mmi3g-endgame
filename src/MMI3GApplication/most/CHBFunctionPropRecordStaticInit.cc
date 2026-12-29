/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_sendTrace=0x08c72300 _GLOBAL__I_sendTrace=0x08c722e4 _Z41__static_initialization_and_destruction_0ii=0x08c72144 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 canCreateSTATUSMessageTrace=0x09d0ac3c readDECMessageTrace=0x09d0ac00 readGETMessageTrace=0x09d0ac18 readINCMessageTrace=0x09d0ac0c readSETGETMessageTrace=0x09d0ac24 readSETMessageTrace=0x09d0ac30 sendAutoStatusMessageTrace=0x09d0abf4 sendTrace=0x09d0ac48 writeParamsTrace=0x09d0abe8 */
#include "CHBTraceInfo.h"

extern const char sendTraceName[] __asm__("s_098055dc");
extern const char canCreateSTATUSMessageTraceName[] __asm__("s_0980561c");
extern const char readSETMessageTraceName[] __asm__("s_0980566c");
extern const char readSETGETMessageTraceName[] __asm__("s_098056b4");
extern const char readGETMessageTraceName[] __asm__("s_09805700");
extern const char readINCMessageTraceName[] __asm__("s_09805748");
extern const char readDECMessageTraceName[] __asm__("s_09805790");
extern const char sendAutoStatusMessageTraceName[] __asm__("s_098057d8");
extern const char writeParamsTraceName[] __asm__("s_09805828");

CHBTraceInfo sendTrace(sendTraceName);
CHBTraceInfo canCreateSTATUSMessageTrace(canCreateSTATUSMessageTraceName);
CHBTraceInfo readSETMessageTrace(readSETMessageTraceName);
CHBTraceInfo readSETGETMessageTrace(readSETGETMessageTraceName);
CHBTraceInfo readGETMessageTrace(readGETMessageTraceName);
CHBTraceInfo readINCMessageTrace(readINCMessageTraceName);
CHBTraceInfo readDECMessageTrace(readDECMessageTraceName);
CHBTraceInfo sendAutoStatusMessageTrace(sendAutoStatusMessageTraceName);
CHBTraceInfo writeParamsTrace(writeParamsTraceName);
