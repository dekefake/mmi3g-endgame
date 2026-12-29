/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */
#include "xacTrace.h"

typedef struct {
    char *m_address;
    int m_offset;
    int m_size;
} SXacTable;

typedef struct {
    int m_0[3];
    short m_chunk;
    short m_14;
    int m_16;
    SXacTable m_tables[5];
    int m_80[4];
    SXacTable m_names;
    SXacTable m_index;
} SXacNameChunk;

extern const char xacNameSourceFile[] __asm__("s_09436888");
extern const char s_noZipChunk[] __asm__("s_09436984");
extern const char s_noAreaChunk[] __asm__("s_09436a6c");

char *xacGetAreaChunk(int chunk) __asm__("FUN_08eb3c80");
char *xacGetZipChunk(int chunk) __asm__("FUN_08eb3c94");

int xacRefreshZipTables(SXacNameChunk *chunk) __asm__("FUN_0827f034");
int xacRefreshAreaTables(SXacNameChunk *chunk) __asm__("FUN_0827f148");

int xacRefreshZipTables(SXacNameChunk *chunk)
{
    char *data;
    if (!chunk) {
        xacAssertFailed(0, xacNameSourceFile, 895);
        return -1;
    }
    data = xacGetZipChunk(chunk->m_chunk);
    if (!data) {
        xacTrace(s_noZipChunk);
        return -1;
    }
    chunk->m_tables[0].m_address = data + chunk->m_tables[0].m_offset;
    chunk->m_tables[1].m_address = data + chunk->m_tables[1].m_offset;
    chunk->m_tables[2].m_address = data + chunk->m_tables[2].m_offset;
    chunk->m_tables[3].m_address = data + chunk->m_tables[3].m_offset;
    chunk->m_names.m_address = data + chunk->m_names.m_offset;
    return 0;
}

int xacRefreshAreaTables(SXacNameChunk *chunk)
{
    char *data;
    if (!chunk) {
        xacAssertFailed(0, xacNameSourceFile, 969);
        return -1;
    }
    data = xacGetAreaChunk(chunk->m_chunk);
    if (!data) {
        xacTrace(s_noAreaChunk);
        return -1;
    }
    chunk->m_tables[0].m_address = data + chunk->m_tables[0].m_offset;
    chunk->m_tables[1].m_address = data + chunk->m_tables[1].m_offset;
    chunk->m_tables[2].m_address = data + chunk->m_tables[2].m_offset;
    chunk->m_tables[3].m_address = data + chunk->m_tables[3].m_offset;
    chunk->m_index.m_address = data + chunk->m_index.m_offset;
    chunk->m_tables[4].m_address = data + chunk->m_tables[4].m_offset;
    chunk->m_names.m_address = data + chunk->m_names.m_offset;
    return 0;
}
