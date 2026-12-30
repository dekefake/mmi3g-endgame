/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "SotAcdChunks.h"

int SotAcdChunkCache::availableSize() const
{
    return m_sectors - m_used << 11;
}

int SotAcdChunkCache::freeSize() const
{
    return m_sectors - (m_chunkSectors << 2) << 11;
}
