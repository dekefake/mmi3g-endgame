/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_canCreateSTATUSMessageTrace=0x0923f21c _GLOBAL__I_canCreateSTATUSMessageTrace=0x0923f200 _Z41__static_initialization_and_destruction_0ii=0x0923f080 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 canCreateSTATUSMessageTrace=0x09d83620 moveArrayWindowTrace=0x09d835e4 readAWSETGETMessageTrace=0x09d83608 readAWSETMessageTrace=0x09d83614 sendArrayWindowStatusTrace=0x09d835d8 sendAvailableMessage4ArrayWindowTrace=0x09d835f0 sendAvailableMessageTrace=0x09d835fc writeParams4ArrayWindowTrace=0x09d835cc */
#include "CHBTraceInfo.h"

extern const char canCreateSTATUSMessageTraceName[] __asm__("s_099ef5dc");
extern const char readAWSETMessageTraceName[] __asm__("s_099ef634");
extern const char readAWSETGETMessageTraceName[] __asm__("s_099ef688");
extern const char sendAvailableMessageTraceName[] __asm__("s_099ef6e0");
extern const char sendAvailableMessage4ArrayWindowTraceName[] __asm__("s_099ef738");
extern const char moveArrayWindowTraceName[] __asm__("s_099ef79c");
extern const char sendArrayWindowStatusTraceName[] __asm__("s_099ef7f0");
extern const char writeParams4ArrayWindowTraceName[] __asm__("s_099ef848");

CHBTraceInfo canCreateSTATUSMessageTrace(canCreateSTATUSMessageTraceName);
CHBTraceInfo readAWSETMessageTrace(readAWSETMessageTraceName);
CHBTraceInfo readAWSETGETMessageTrace(readAWSETGETMessageTraceName);
CHBTraceInfo sendAvailableMessageTrace(sendAvailableMessageTraceName);
CHBTraceInfo sendAvailableMessage4ArrayWindowTrace(sendAvailableMessage4ArrayWindowTraceName);
CHBTraceInfo moveArrayWindowTrace(moveArrayWindowTraceName);
CHBTraceInfo sendArrayWindowStatusTrace(sendArrayWindowStatusTraceName);
CHBTraceInfo writeParams4ArrayWindowTrace(writeParams4ArrayWindowTraceName);
