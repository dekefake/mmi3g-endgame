/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGSurfaceData.h"

extern const char textureSource[] __asm__("s_09a1352c");

void CGSurfaceTexture::setTexture(unsigned texture)
{
    if (!texture && !m_accessor)
        hbAssertFailed(76, textureSource);
    m_texture = texture;
}
