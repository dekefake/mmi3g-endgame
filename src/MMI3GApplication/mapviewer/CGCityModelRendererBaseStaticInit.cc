/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _GLOBAL__D_setTilesTrace=0x09367adc _GLOBAL__I_setTilesTrace=0x09367ac0 _Z41__static_initialization_and_destruction_0ii=0x09367840 _ZGVN11CScreenRectIiE4nullE=0x09d0f290 _ZN11CScreenRectIiE4nullE=0x09d0f298 _ZN11CScreenRectIiEC1Ev=0x080bbd60 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 activateTextureTrace=0x09d8c374 cityModelRendererString=0x09d8c34c getBuildingsTrace=0x09d8c35c preprocessTrace=0x09d8c3bc processTilesTrace=0x09d8c350 renderPlaneTrace=0x09d8c3a4 renderTrace=0x09d8c3b0 renderTransparentBuildingsTrace=0x09d8c398 setLandUseMaterialTrace=0x09d8c380 setMaterialTrace=0x09d8c38c setTilesTrace=0x09d8c3c8 updateCullingInfoTrace=0x09d8c368 */
#include "CHBTraceInfo.h"
#include "CHBString.h"
#include "CGSharedStatics.h"

extern const char setTilesTraceName[] __asm__("s_09a17c08");
extern const char preprocessTraceName[] __asm__("s_09a17c44");
extern const char renderTraceName[] __asm__("s_09a17c84");
extern const char renderPlaneTraceName[] __asm__("s_09a17cc0");
extern const char renderTransparentBuildingsTraceName[] __asm__("s_09a17d00");
extern const char setMaterialTraceName[] __asm__("s_09a17d50");
extern const char setLandUseMaterialTraceName[] __asm__("s_09a17d90");
extern const char activateTextureTraceName[] __asm__("s_09a17dd8");
extern const char updateCullingInfoTraceName[] __asm__("s_09a17e1c");
extern const char getBuildingsTraceName[] __asm__("s_09a17e64");
extern const char processTilesTraceName[] __asm__("s_09a17ea4");
extern const char cityModelRendererText[] __asm__("s_09a17ee4");

CHBTraceInfo setTilesTrace(setTilesTraceName);
CHBTraceInfo preprocessTrace(preprocessTraceName);
CHBTraceInfo renderTrace(renderTraceName);
CHBTraceInfo renderPlaneTrace(renderPlaneTraceName);
CHBTraceInfo renderTransparentBuildingsTrace(renderTransparentBuildingsTraceName);
CHBTraceInfo setMaterialTrace(setMaterialTraceName);
CHBTraceInfo setLandUseMaterialTrace(setLandUseMaterialTraceName);
CHBTraceInfo activateTextureTrace(activateTextureTraceName);
CHBTraceInfo updateCullingInfoTrace(updateCullingInfoTraceName);
CHBTraceInfo getBuildingsTrace(getBuildingsTraceName);
CHBTraceInfo processTilesTrace(processTilesTraceName);
CHBString cityModelRendererString(cityModelRendererText);
template const CScreenRect<int> CScreenRect<int>::null;
