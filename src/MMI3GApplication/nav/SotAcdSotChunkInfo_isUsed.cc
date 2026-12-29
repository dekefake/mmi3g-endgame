/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "SotAcdChunks.h"

struct SChunkState {
    short m_sector;
    short m_2;
    int m_4;
    int m_isFree;
    int m_12;
};

struct SChunkStates {
    int m_0[3];
    SChunkState m_chunks[1];
};

int SotAcdSotChunkInfo::isUsed(int index) const
{
    int isUsed = 0;
    const SChunkStates *states = (const SChunkStates *)this;
    if (isInside(index)) {
        if (states->m_chunks[index].m_sector >= 0) {
            if (!states->m_chunks[index].m_isFree)
                isUsed = 1;
        }
    }
    return isUsed;
}
