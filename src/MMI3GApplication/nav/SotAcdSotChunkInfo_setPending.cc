/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "SotAcdChunks.h"

void SotAcdSotChunkInfo::setPending(int index, int isPending)
{
    int result = isInside(index);
    if (result)
        m_chunks[index].m_isPending = isPending;
}

void SotAcdSotChunkInfo::setCacheIndex(int index, int cacheIndex)
{
    int result = isInside(index);
    if (result)
        m_chunks[index].m_cacheIndex = cacheIndex;
}

int SotAcdSotChunkInfo::cacheIndex(int index) const
{
    return !isInside(index) ? -1 : m_chunks[index].m_cacheIndex;
}

void SotAcdSotChunkInfo::setNumber(int index, int number)
{
    int result = isInside(index);
    if (result)
        m_chunks[index].m_number = number;
}

void SotAcdSotChunkInfo::setDistance(int index, int distance)
{
    int result = isInside(index);
    if (result)
        m_chunks[index].m_distance = distance;
}

int SotAcdSotChunkInfo::distance(int index) const
{
    return !isInside(index) ? 2147483647 : m_chunks[index].m_distance;
}
