/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_constructorTrace=0x085fd028 _GLOBAL__I_constructorTrace=0x085fd00c _Z41__static_initialization_and_destruction_0ii=0x085fce6c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 constructorTrace=0x09ce2b1c destructorTrace=0x09ce2b10 processBinaryKeysTrace=0x09ce2af8 processEventTrace=0x09ce2b04 processJoystickTrace=0x09ce2abc processMFLKeysTrace=0x09ce2ad4 processMFLRollerTrace=0x09ce2ac8 processSlider1KeysTrace=0x09ce2aec processSlider2KeysTrace=0x09ce2ae0 */
#include "CHBTraceInfo.h"

extern const char constructorTraceName[] __asm__("s_0959b9a8");
extern const char destructorTraceName[] __asm__("s_0959b9e0");
extern const char processEventTraceName[] __asm__("s_0959ba14");
extern const char processBinaryKeysTraceName[] __asm__("s_0959ba4c");
extern const char processSlider1KeysTraceName[] __asm__("s_0959ba88");
extern const char processSlider2KeysTraceName[] __asm__("s_0959bac4");
extern const char processMFLKeysTraceName[] __asm__("s_0959bb00");
extern const char processMFLRollerTraceName[] __asm__("s_0959bb38");
extern const char processJoystickTraceName[] __asm__("s_0959bb74");

CHBTraceInfo constructorTrace(constructorTraceName);
CHBTraceInfo destructorTrace(destructorTraceName);
CHBTraceInfo processEventTrace(processEventTraceName);
CHBTraceInfo processBinaryKeysTrace(processBinaryKeysTraceName);
CHBTraceInfo processSlider1KeysTrace(processSlider1KeysTraceName);
CHBTraceInfo processSlider2KeysTrace(processSlider2KeysTraceName);
CHBTraceInfo processMFLKeysTrace(processMFLKeysTraceName);
CHBTraceInfo processMFLRollerTrace(processMFLRollerTraceName);
CHBTraceInfo processJoystickTrace(processJoystickTraceName);
