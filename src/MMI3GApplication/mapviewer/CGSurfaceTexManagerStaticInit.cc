/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _GLOBAL__D_getTexturesTrace=0x0936123c _GLOBAL__I_getTexturesTrace=0x09361220 _Z41__static_initialization_and_destruction_0ii=0x09361088 _ZGVN11CScreenRectIiE4nullE=0x09d0f290 _ZN11CScreenRectIiE4nullE=0x09d0f298 _ZN11CScreenRectIiEC1Ev=0x080bbd60 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 createTextureTrace=0x09d8be68 freeLeastRecentlyUsedTexTrace=0x09d8be38 freeTextureTrace=0x09d8be5c getTexturesTrace=0x09d8be74 getUpdatedAreasTrace=0x09d8be44 surfaceRendererString=0x09d8be34 updateTexturesTrace=0x09d8be50 */
#include "CHBTraceInfo.h"
#include "CHBString.h"
#include "CGSharedStatics.h"

extern const char getTexturesTraceName[] __asm__("s_09a173d4");
extern const char createTextureTraceName[] __asm__("s_09a17418");
extern const char freeTextureTraceName[] __asm__("s_09a1745c");
extern const char updateTexturesTraceName[] __asm__("s_09a174a0");
extern const char getUpdatedAreasTraceName[] __asm__("s_09a174e8");
extern const char freeLeastRecentlyUsedTexTraceName[] __asm__("s_09a17530");
extern const char surfaceRendererText[] __asm__("s_09a17580");

CHBTraceInfo getTexturesTrace(getTexturesTraceName);
CHBTraceInfo createTextureTrace(createTextureTraceName);
CHBTraceInfo freeTextureTrace(freeTextureTraceName);
CHBTraceInfo updateTexturesTrace(updateTexturesTraceName);
CHBTraceInfo getUpdatedAreasTrace(getUpdatedAreasTraceName);
CHBTraceInfo freeLeastRecentlyUsedTexTrace(freeLeastRecentlyUsedTexTraceName);
CHBString surfaceRendererString(surfaceRendererText);
template const CScreenRect<int> CScreenRect<int>::null;
