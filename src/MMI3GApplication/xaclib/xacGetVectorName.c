/* cflags: -std=gnu99 -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 */

#include "xacEndian.h"
#include "xacTrace.h"

extern const char s_vectorSource[] __asm__("s_09432a7c");
#define XAC_SOURCE_FILE s_vectorSource
#define XAC_NO_NAME 0x3ffff

typedef struct {
    unsigned m_parts;
    unsigned short m_version;
    unsigned m_type;
    short m_chunk;
    short m_part;
    unsigned short m_firstPart;
    unsigned short m_partCount;
    int m_reserved20[11];
    int m_count;
    int m_reserved68[3];
    const unsigned char *m_vectors;
    int m_reserved84[29];
} SXacVectorChunk;

typedef struct {
    char m_reserved0[20];
    SXacPoint m_first;
    SXacPoint m_last;
} SXacCachedVector;

extern char g_nameLock[] __asm__("d_094333a8");
extern const char s_locked[] __asm__("s_09433124");
extern const char s_changed[] __asm__("s_09433158");
int xacReadChunk(unsigned name, int parts, SXacVectorChunk *chunk) __asm__("FUN_08278cac");
unsigned xacNameId(unsigned type, int area, int number) __asm__("FUN_082828dc");
int xacTypeOf(int index, SXacVectorChunk *chunk) __asm__("FUN_08279ec8");
int xacPartArea(int part) __asm__("FUN_08ea44f4");
int xacCacheVector(SXacGlobals *state, const char *block, unsigned number, unsigned offset,
                   int kinds) __asm__("FUN_08272938");
void xacMoveToMiddle(SXacPoint *point, const SXacPoint *other) __asm__("FUN_0827c3d8");
int xacPointDistance(const SXacPoint *from, const SXacPoint *to) __asm__("FUN_0827c6ac");

static inline short xacFindName(int area, unsigned part, unsigned letters, unsigned *found, int *type)
{
    SXacVectorChunk chunk;
    SXacPoint middle;
    SXacPoint other;
    const unsigned char *data;
    const unsigned char *end;
    unsigned short id;
    int length;
    int last;
    int isLarge;
    int best;
    int distance;
    const SXacCachedVector *cached;
    unsigned name = xacNameId(0x80000000, area, 0);
    SXacGlobals *state = xacState();
    if (!state)
        return -1;
    if (xacReadChunk(name, 3, &chunk))
        return -1;
    *found = XAC_NO_NAME;
    if (chunk.m_count > 0) {
        if (chunk.m_firstPart > part)
            return -1;
        if ((int)part >= chunk.m_firstPart + chunk.m_partCount)
            return -1;
        data = chunk.m_vectors;
        for (;;) {
            id = xacSwap16(*(const short *)data) + chunk.m_firstPart;
            data += 2;
            if ((id == 0xffff) | (id > part))
                return 0;
            data += 2;
            length = xacSwap32(*(const int *)data);
            data += 4;
            if (id >= part)
                break;
            data += (length + 3) & ~3;
        }
        if (length > 0) {
            end = data + length;
            last = XAC_NO_NAME;
            isLarge = chunk.m_count > 0x8000;
            best = -1;
            if (xacCacheVector(state, 0, part, letters, 7))
                return -1;
            cached = (const SXacCachedVector *)state->m_vectors.m_last;
            middle = cached->m_first;
            xacMoveToMiddle(&middle, &cached->m_last);
            do {
                unsigned char byte = *data++;
                if (byte & 0x80) {
                    last = (byte & 0x7f) << 8 | *data++;
                    if (isLarge)
                        last = last << 8 | *data++;
                } else {
                    unsigned offset = byte << 8 | *data++;
                    if (last != XAC_NO_NAME && last < chunk.m_count) {
                        if (offset == letters) {
                            *found = xacNameId(chunk.m_type, chunk.m_chunk, last);
                            if (type)
                                *type = xacTypeOf(last, &chunk);
                            break;
                        }
                        if (xacCacheVector(state, 0, part, offset, 7))
                            return -1;
                        cached = (const SXacCachedVector *)state->m_vectors.m_last;
                        other = cached->m_first;
                        xacMoveToMiddle(&other, &cached->m_last);
                        distance = xacPointDistance(&other, &middle);
                        if ((best < 0) | (best > distance)) {
                            best = distance;
                            *found = xacNameId(chunk.m_type, chunk.m_chunk, last);
                            if (type)
                                *type = xacTypeOf(last, &chunk);
                        }
                    }
                }
            } while (data < end);
        }
    }
    return 0;
}

int xacGetVectorName(unsigned vector, unsigned *name, int *type) __asm__("FUN_082748e0");

int xacGetVectorName(unsigned vector, unsigned *name, int *type)
{
    unsigned letters;
    int mark;
    int area;
    unsigned part;

    if (!name) {
        xacAssertFailed(0, XAC_SOURCE_FILE, 4290);
        return -1;
    }
    if (!vector)
        return -1;
    xacLock(g_nameLock);
    mark = xacCheckMark();
    if (mark < 0) {
        xacTrace(s_locked, vector);
        goto failed;
    }
    part = vector >> 16;
    letters = vector & 0x7ffe;
    area = xacPartArea(part);
    if (area < 0)
        goto failed;
    if (xacFindName(area, part, letters, name, type))
        goto failed;
    if (mark != xacCheckMark()) {
        xacTrace(s_changed, vector);
        goto failed;
    }
    xacUnlock(g_nameLock, 4326);
    return 0;
failed:
    xacUnlock(g_nameLock, 4331);
    return -1;
}
