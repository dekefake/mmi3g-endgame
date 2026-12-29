/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGMapStyleSky.h"

const SGMapStyleSky *CGMapStyleSky::sky() const
{
    if (m_skies) {
        if (!m_skies->m_colorCount)
            return 0;
    }
    return m_sky;
}
