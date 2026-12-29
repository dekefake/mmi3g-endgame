/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_createNextTextureTrace=0x0936a390 _GLOBAL__I_createNextTextureTrace=0x0936a374 _Z41__static_initialization_and_destruction_0ii=0x0936a230 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 addImageTrace=0x09d8c414 bindTextureTrace=0x09d8c408 checkAllocTextureTrace=0x09d8c3f0 createNextTextureTrace=0x09d8c420 freeUnusedTexturesTrace=0x09d8c3fc sceneryImageManagerString=0x09d8c3ec */
#include "CHBTraceInfo.h"
#include "CHBString.h"

extern const char createNextTextureTraceName[] __asm__("s_09a18264");
extern const char addImageTraceName[] __asm__("s_09a182a8");
extern const char bindTextureTraceName[] __asm__("s_09a182e4");
extern const char freeUnusedTexturesTraceName[] __asm__("s_09a18324");
extern const char checkAllocTextureTraceName[] __asm__("s_09a18368");
extern const char sceneryImageManagerText[] __asm__("s_09a183ac");

CHBTraceInfo createNextTextureTrace(createNextTextureTraceName);
CHBTraceInfo addImageTrace(addImageTraceName);
CHBTraceInfo bindTextureTrace(bindTextureTraceName);
CHBTraceInfo freeUnusedTexturesTrace(freeUnusedTexturesTraceName);
CHBTraceInfo checkAllocTextureTrace(checkAllocTextureTraceName);
CHBString sceneryImageManagerString(sceneryImageManagerText);
