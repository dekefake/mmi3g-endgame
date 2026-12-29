/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/diag */
/* asmtree-syms: memcpy=0x08049910 */
#include "SotAcdChunks.h"

void reportMessage(const void *trace, const char *format, ...) __asm__("FUN_08e832b0");
extern char gpsNoticeData[] __asm__("d_09d6fc28");
extern const char textLoadCache[] __asm__("s_09929580");

struct SChunkOffsets {
    int m_offsets[64];
};

struct SChunkIndex {
    char *m_data;
    int m_sectors;
    SChunkOffsets m_offsets;
    int m_used;
    int m_chunkSectors;
    int m_reserved;
    int m_reservedOffset;
};

struct SChunkMemory {
    char m_data[773820];
    SChunkIndex m_index;
};

void SotAcdChunkCache::load(SotAcdMemory *memory)
{
    reportMessage(gpsNoticeData, textLoadCache);
    SChunkIndex *index = (SChunkIndex *)this;
    const SChunkMemory *source = (const SChunkMemory *)memory;
    index->m_sectors = source->m_index.m_sectors;
    index->m_offsets = source->m_index.m_offsets;
    index->m_used = source->m_index.m_used;
    index->m_chunkSectors = source->m_index.m_chunkSectors;
    index->m_reserved = source->m_index.m_reserved;
    index->m_reservedOffset = source->m_index.m_reservedOffset;
}
