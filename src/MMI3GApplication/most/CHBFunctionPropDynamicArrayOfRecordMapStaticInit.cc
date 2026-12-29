/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_sendTrace=0x080a741c _GLOBAL__I_sendTrace=0x080a7400 _Z41__static_initialization_and_destruction_0ii=0x080a71f4 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 canCreateSTATUSMessageTrace=0x09a6bb60 dynArrayDelTrace=0x09a6bb18 dynArrayInsTrace=0x09a6bb24 finishDeleteSessionTrace=0x09a6baf4 finishInsertSessionTrace=0x09a6bb00 readGETMessageTrace=0x09a6bb3c readSETGETMessageTrace=0x09a6bb48 readSETMessageTrace=0x09a6bb54 sendAutoStatusMessageTrace=0x09a6bb30 sendAvailableMessageTrace=0x09a6bb0c sendTrace=0x09a6bb6c */
#include "CHBTraceInfo.h"

extern const char sendTraceName[] __asm__("s_093d9d6c");
extern const char canCreateSTATUSMessageTraceName[] __asm__("s_093d9dbc");
extern const char readSETMessageTraceName[] __asm__("s_093d9e20");
extern const char readSETGETMessageTraceName[] __asm__("s_093d9e7c");
extern const char readGETMessageTraceName[] __asm__("s_093d9ed8");
extern const char sendAutoStatusMessageTraceName[] __asm__("s_093d9f34");
extern const char dynArrayInsTraceName[] __asm__("s_093d9f94");
extern const char dynArrayDelTraceName[] __asm__("s_093d9fec");
extern const char sendAvailableMessageTraceName[] __asm__("s_093da044");
extern const char finishInsertSessionTraceName[] __asm__("s_093da0a4");
extern const char finishDeleteSessionTraceName[] __asm__("s_093da104");

CHBTraceInfo sendTrace(sendTraceName);
CHBTraceInfo canCreateSTATUSMessageTrace(canCreateSTATUSMessageTraceName);
CHBTraceInfo readSETMessageTrace(readSETMessageTraceName);
CHBTraceInfo readSETGETMessageTrace(readSETGETMessageTraceName);
CHBTraceInfo readGETMessageTrace(readGETMessageTraceName);
CHBTraceInfo sendAutoStatusMessageTrace(sendAutoStatusMessageTraceName);
CHBTraceInfo dynArrayInsTrace(dynArrayInsTraceName);
CHBTraceInfo dynArrayDelTrace(dynArrayDelTraceName);
CHBTraceInfo sendAvailableMessageTrace(sendAvailableMessageTraceName);
CHBTraceInfo finishInsertSessionTrace(finishInsertSessionTraceName);
CHBTraceInfo finishDeleteSessionTrace(finishDeleteSessionTraceName);
