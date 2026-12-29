/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGGlobeRenderer.h"

float pitchOf(const CGGlobeProjection *projection) __asm__("FUN_09334eda");

float CGGlobeRenderer::tilt(const CGGlobeProjection *projection) const
{
    float tilt = 0.0f;
    if (!m_isFlat)
        tilt = pitchOf(projection);
    return tilt;
}
