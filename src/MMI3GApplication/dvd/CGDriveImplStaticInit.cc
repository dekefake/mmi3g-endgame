/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_dispatchLoaderInfoTrace=0x083ca8cc _GLOBAL__I_dispatchLoaderInfoTrace=0x083ca8b0 _Z41__static_initialization_and_destruction_0ii=0x083ca7dc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 dispatchDriveCmdTrace=0x09cd9e3c dispatchLoaderInfoTrace=0x09cd9e54 isSlotValidTrace=0x09cd9e30 processMappingStateTrace=0x09cd9e48 */
#include "CHBTraceInfo.h"

extern const char dispatchLoaderInfoTraceName[] __asm__("s_094f5c74");
extern const char processMappingStateTraceName[] __asm__("s_094f5cb4");
extern const char dispatchDriveCmdTraceName[] __asm__("s_094f5cf4");
extern const char isSlotValidTraceName[] __asm__("s_094f5d30");

CHBTraceInfo dispatchLoaderInfoTrace(dispatchLoaderInfoTraceName);
CHBTraceInfo processMappingStateTrace(processMappingStateTraceName);
CHBTraceInfo dispatchDriveCmdTrace(dispatchDriveCmdTraceName);
CHBTraceInfo isSlotValidTrace(isSlotValidTraceName);
