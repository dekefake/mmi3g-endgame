/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_requestRG_GuidanceModeTrace=0x081ec0f0 _GLOBAL__I_requestRG_GuidanceModeTrace=0x081ec0d4 _Z41__static_initialization_and_destruction_0ii=0x081ec024 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 readRG_GuidanceModeTrace=0x09a767b8 readRingSpeicherTrace=0x09a767c4 requestRG_GuidanceModeTrace=0x09a767d0 */
#include "CHBTraceInfo.h"

extern const char requestRG_GuidanceModeTraceName[] __asm__("s_094139c8");
extern const char readRingSpeicherTraceName[] __asm__("s_09413a0c");
extern const char readRG_GuidanceModeTraceName[] __asm__("s_09413a4c");

CHBTraceInfo requestRG_GuidanceModeTrace(requestRG_GuidanceModeTraceName);
CHBTraceInfo readRingSpeicherTrace(readRingSpeicherTraceName);
CHBTraceInfo readRG_GuidanceModeTrace(readRG_GuidanceModeTraceName);
