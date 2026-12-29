/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_storeGroupAddrTrace=0x08de5c8c _GLOBAL__I_storeGroupAddrTrace=0x08de5c70 _Z41__static_initialization_and_destruction_0ii=0x08de56f0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 changeFBlockKeyTrace=0x09d0ffc8 changeFBlockTrace=0x09d0ffb0 fBlockETRequestTrace=0x09d0ff98 mhpMessageReceivedTrace=0x09d0ffe0 mhpMessageTransmittedTrace=0x09d0ffd4 mostChipCommunicationTrace=0x09d0ff8c registerFBlockTrace=0x09d0ffbc storeGroupAddrTrace=0x09d0ffec unregisterFBlockTrace=0x09d0ffa4 */
#include "CHBTraceInfo.h"

extern const char storeGroupAddrTraceName[] __asm__("s_0985878c");
extern const char mhpMessageReceivedTraceName[] __asm__("s_098587c0");
extern const char mhpMessageTransmittedTraceName[] __asm__("s_098587f8");
extern const char changeFBlockKeyTraceName[] __asm__("s_09858834");
extern const char registerFBlockTraceName[] __asm__("s_09858868");
extern const char changeFBlockTraceName[] __asm__("s_0985889c");
extern const char unregisterFBlockTraceName[] __asm__("s_098588cc");
extern const char fBlockETRequestTraceName[] __asm__("s_09858900");
extern const char mostChipCommunicationTraceName[] __asm__("s_09858934");

CHBTraceInfo storeGroupAddrTrace(storeGroupAddrTraceName);
CHBTraceInfo mhpMessageReceivedTrace(mhpMessageReceivedTraceName);
CHBTraceInfo mhpMessageTransmittedTrace(mhpMessageTransmittedTraceName);
CHBTraceInfo changeFBlockKeyTrace(changeFBlockKeyTraceName);
CHBTraceInfo registerFBlockTrace(registerFBlockTraceName);
CHBTraceInfo changeFBlockTrace(changeFBlockTraceName);
CHBTraceInfo unregisterFBlockTrace(unregisterFBlockTraceName);
CHBTraceInfo fBlockETRequestTrace(fBlockETRequestTraceName);
CHBTraceInfo mostChipCommunicationTrace(mostChipCommunicationTraceName);
