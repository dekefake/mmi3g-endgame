/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_initTrace=0x093caab4 _GLOBAL__I_initTrace=0x093caa98 _Z41__static_initialization_and_destruction_0ii=0x093ca95c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09da9e2c initTrace=0x09da9e68 receiveThreadTrace=0x09da9e44 startThreadTrace=0x09da9e50 transmitTelegramTrace=0x09da9e5c transmitThreadTrace=0x09da9e38 */
#include "CHBTraceInfo.h"

extern const char initTraceName[] __asm__("s_09a29b5c");
extern const char transmitTelegramTraceName[] __asm__("s_09a29b8c");
extern const char startThreadTraceName[] __asm__("s_09a29bc8");
extern const char receiveThreadTraceName[] __asm__("s_09a29c00");
extern const char transmitThreadTraceName[] __asm__("s_09a29c38");
extern const char constructorTraceName[] __asm__("s_09a29c74");

CHBTraceInfo initTrace(initTraceName);
CHBTraceInfo transmitTelegramTrace(transmitTelegramTraceName);
CHBTraceInfo startThreadTrace(startThreadTraceName);
CHBTraceInfo receiveThreadTrace(receiveThreadTraceName);
CHBTraceInfo transmitThreadTrace(transmitThreadTraceName);
CHBTraceInfo constructorTrace(constructorTraceName);
