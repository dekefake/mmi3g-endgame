/* cflags: -gcc=sjlj -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _25DMapString=0x09d8a62c _GLOBAL__D__25DMapString=0x09326760 _GLOBAL__I__25DMapString=0x09326744 _Z41__static_initialization_and_destruction_0ii=0x09326478 _ZGVN11CScreenRectIiE4nullE=0x09d0f290 _ZN11CGTileCacheC1Ev=0x09323268 _ZN11CScreenRectIiE4nullE=0x09d0f298 _ZN11CScreenRectIiEC1Ev=0x080bbd60 _ZN12CHBTraceInfoC1EPKc=0x080795a8 _ZN12CHBTraceInfoD1Ev=0x08079644 _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 copyTexImageTrace=0x09d8a654 createBufferTexturesTrace=0x09d8a6a8 doRenderTrace=0x09d8a66c getBorderSizeTrace=0x09d8a63c getFreeBufferTextureTrace=0x09d8a630 getTexTileTrace=0x09d8a648 initTrace=0x09d8a6b4 refreshTrace=0x09d8a678 renderTilesTrace=0x09d8a660 renderTrace=0x09d8a69c setRasterTrace=0x09d8a690 tileCache=0x09d8a60c tileTimeout=0x09d8a624 updateTrace=0x09d8a684 */
#include "CHBString.h"
#include "CHBTraceInfo.h"
#include "CGSharedStatics.h"

class CGTileTimeout {
public:
    CGTileTimeout(int seconds, int nanoseconds) : m_seconds(seconds), m_nanoseconds(nanoseconds) {}

private:
    int m_seconds;
    int m_nanoseconds;
};

class CGTileCache {
public:
    CGTileCache();

private:
    int m_data[6];
};

extern const char _25DMapText[] __asm__("s_09a0e7e8");
extern const char initTraceName[] __asm__("s_09a0e7f0");
extern const char createBufferTexturesTraceName[] __asm__("s_09a0e820");
extern const char renderTraceName[] __asm__("s_09a0e860");
extern const char setRasterTraceName[] __asm__("s_09a0e894");
extern const char updateTraceName[] __asm__("s_09a0e8c8");
extern const char refreshTraceName[] __asm__("s_09a0e8fc");
extern const char doRenderTraceName[] __asm__("s_09a0e930");
extern const char renderTilesTraceName[] __asm__("s_09a0e964");
extern const char copyTexImageTraceName[] __asm__("s_09a0e99c");
extern const char getTexTileTraceName[] __asm__("s_09a0e9d4");
extern const char getBorderSizeTraceName[] __asm__("s_09a0ea0c");
extern const char getFreeBufferTextureTraceName[] __asm__("s_09a0ea44");

CHBString _25DMapString(_25DMapText);
CHBTraceInfo initTrace(initTraceName);
CHBTraceInfo createBufferTexturesTrace(createBufferTexturesTraceName);
CHBTraceInfo renderTrace(renderTraceName);
CHBTraceInfo setRasterTrace(setRasterTraceName);
CHBTraceInfo updateTrace(updateTraceName);
CHBTraceInfo refreshTrace(refreshTraceName);
CHBTraceInfo doRenderTrace(doRenderTraceName);
CHBTraceInfo renderTilesTrace(renderTilesTraceName);
CHBTraceInfo copyTexImageTrace(copyTexImageTraceName);
CHBTraceInfo getTexTileTrace(getTexTileTraceName);
CHBTraceInfo getBorderSizeTrace(getBorderSizeTraceName);
CHBTraceInfo getFreeBufferTextureTrace(getFreeBufferTextureTraceName);
CGTileTimeout tileTimeout(0, 900000000);
CGTileCache tileCache;
template const CScreenRect<int> CScreenRect<int>::null;
