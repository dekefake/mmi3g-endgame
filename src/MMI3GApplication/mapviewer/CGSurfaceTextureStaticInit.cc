/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_getTextureNameTrace=0x09349150 _GLOBAL__I_getTextureNameTrace=0x09349134 _Z41__static_initialization_and_destruction_0ii=0x093490d0 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 getTextureNameTrace=0x09d8ac2c */
#include "CHBTraceInfo.h"

extern const char getTextureNameTraceName[] __asm__("s_09a13544");

CHBTraceInfo getTextureNameTrace(getTextureNameTraceName);
