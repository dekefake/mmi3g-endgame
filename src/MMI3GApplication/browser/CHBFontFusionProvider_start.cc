/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBFontFusionProvider.h"

enum { FONT_CACHE_SIZE = 100 * 1024 };

void *createCache(int size, int *error) __asm__("FUN_08049ec0");

extern const CHBTraceInfo traceStart __asm__("d_09cd9b04");
extern const char noFontManager[] __asm__("s_094f206c");
extern const char cacheFailed[] __asm__("s_094f20a8");

int CHBFontFusionProvider::start(CHBFontManager *manager)
{
    CHBTrace trace(&traceStart);
    if (!manager) {
        trace.warning(noFontManager);
        return 0;
    }
    m_manager = manager;
    m_cache = createCache(FONT_CACHE_SIZE, &m_error);
    if (m_error) {
        trace.warning(cacheFailed, m_error);
        return 0;
    }
    return 1;
}
