/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBFontFusionProvider.h"

void releasePool(void *, int *) __asm__("FUN_08049398");

extern const CHBTraceInfo traceCHBFontFusionProviderStop __asm__("d_09cd9af8");
extern const char textBZMFFProvStop[] __asm__("s_094f20d8");

void CHBFontFusionProvider::stop()
{
    CHBTrace trace(&traceCHBFontFusionProviderStop);
    void *cache = m_cache;
    if (cache) {
        releasePool(cache, &m_error);
        int error = m_error;
        if (error)
            trace.warning(textBZMFFProvStop, error);
        m_cache = 0;
    }
}
