/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_renderWallTrace=0x092ee624 _GLOBAL__I_renderWallTrace=0x092ee608 _Z41__static_initialization_and_destruction_0ii=0x092ee57c _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 createTextureTrace=0x09d89d10 renderWallTrace=0x09d89d1c */
#include "CHBTraceInfo.h"

extern const char renderWallTraceName[] __asm__("s_09a09f44");
extern const char createTextureTraceName[] __asm__("s_09a09f78");

CHBTraceInfo renderWallTrace(renderWallTraceName);
CHBTraceInfo createTextureTrace(createTextureTraceName);
