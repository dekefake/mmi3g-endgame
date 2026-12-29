/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_getAreaStyleTrace=0x09272684 _GLOBAL__I_getAreaStyleTrace=0x09272668 _Z41__static_initialization_and_destruction_0ii=0x092725dc _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 getAreaStyleTrace=0x09d85688 getTextureTrace=0x09d8567c */
#include "CHBTraceInfo.h"

extern const char getAreaStyleTraceName[] __asm__("s_099fc490");
extern const char getTextureTraceName[] __asm__("s_099fc4d0");

CHBTraceInfo getAreaStyleTrace(getAreaStyleTraceName);
CHBTraceInfo getTextureTrace(getTextureTraceName);
