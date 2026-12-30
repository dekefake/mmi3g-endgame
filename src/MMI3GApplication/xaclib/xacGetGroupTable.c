/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */
#include "xacEndian.h"

typedef struct {
    short m_area;
    int m_size;
    const char *m_data;
    int m_dataOffset;
    int m_count;
    const char *m_names;
    int m_namesOffset;
} SXacGroupTable;

typedef struct {
    char m_0[20];
    unsigned char m_version[2];
    char m_22[22];
    char m_groupCount[4];
    char m_groupOffset[4];
    char m_nameCount[4];
    char m_nameOffset[4];
} SXacCenterChunk;

int xacGetStreetChunkCount(void) __asm__("FUN_0827e7f8");
const SXacCenterChunk *xacGetCenterMmiChunk(int chunk) __asm__("FUN_08eb3c10");
unsigned xacReadLong(const char *data) __asm__("FUN_08277f0a");
int xacGetGroupTable(int area, SXacGroupTable *table) __asm__("FUN_0827fa10");

int xacGetGroupTable(int area, SXacGroupTable *table)
{
    const SXacCenterChunk *chunk;
    if (!table)
        return -1;
    if (area < 0)
        return -1;
    if (area >= xacGetStreetChunkCount())
        return -1;
    chunk = xacGetCenterMmiChunk(area);
    if (chunk && (unsigned)(chunk->m_version[0] << 8 | chunk->m_version[1]) > 1) {
        table->m_area = area;
        table->m_size = xacReadLong(chunk->m_groupCount);
        table->m_dataOffset = xacReadLong(chunk->m_groupOffset);
        table->m_data = (const char *)chunk + table->m_dataOffset;
        table->m_count = xacReadLong(chunk->m_nameCount);
        table->m_namesOffset = xacReadLong(chunk->m_nameOffset);
        table->m_names = (const char *)chunk + table->m_namesOffset;
        return 0;
    }
    return -1;
}
