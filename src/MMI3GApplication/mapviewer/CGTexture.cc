/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CGGRTextureAllocator.h"

int CGTexture::size() const
{
    return m_size;
}

unsigned CGTexture::name() const
{
    return m_name;
}
