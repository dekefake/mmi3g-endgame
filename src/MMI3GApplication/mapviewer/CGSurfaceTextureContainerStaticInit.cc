/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _GLOBAL__D_addSurfaceTextureTrace=0x09348f2c _GLOBAL__I_addSurfaceTextureTrace=0x09348f10 _Z41__static_initialization_and_destruction_0ii=0x09348e18 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 addSurfaceTextureTrace=0x09d8ac20 deleteElementTrace=0x09d8ac14 getLeastRecentlyUsedTrace=0x09d8abfc markUsedTrace=0x09d8ac08 setVisibleTrace=0x09d8abf0 */
#include "CHBTraceInfo.h"

extern const char addSurfaceTextureTraceName[] __asm__("s_09a133c8");
extern const char deleteElementTraceName[] __asm__("s_09a13414");
extern const char markUsedTraceName[] __asm__("s_09a1345c");
extern const char getLeastRecentlyUsedTraceName[] __asm__("s_09a1349c");
extern const char setVisibleTraceName[] __asm__("s_09a134e8");

CHBTraceInfo addSurfaceTextureTrace(addSurfaceTextureTraceName);
CHBTraceInfo deleteElementTrace(deleteElementTraceName);
CHBTraceInfo markUsedTrace(markUsedTraceName);
CHBTraceInfo getLeastRecentlyUsedTrace(getLeastRecentlyUsedTraceName);
CHBTraceInfo setVisibleTrace(setVisibleTraceName);
