/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -Isrc/MMI3GApplication/xaclib -fno-rerun-cse-after-loop */

#include "xacTrace.h"

extern const char s_correctionSource[] __asm__("s_09435490");
#define XAC_SOURCE_FILE s_correctionSource
extern char g_nextVectorLock[] __asm__("d_0943582c");
extern const char s_locked[] __asm__("s_094356a4");
extern const char s_changed[] __asm__("s_09435704");

typedef struct {
    unsigned m_vector;
    char m_direction;
} SXacLayerVector;

typedef struct {
    int m_mark;
    int m_4;
    const char *m_data;
    int m_size;
    unsigned m_vector;
    char m_direction;
    short m_first;
    int m_24;
    int m_remaining;
    int m_position;
    int m_index;
    SXacLayerVector m_vectors[64];
} SXacVectorReader;

typedef struct {
    unsigned m_id;
    int m_reserved4[3];
    unsigned m_class : 3;
    unsigned m_reserved16 : 29;
    int m_reserved20[8];
    short m_reserved52;
    char m_direction;
} SXacNextVector;

typedef struct {
    int m_reserved0[17];
    short m_count;
    SXacNextVector m_next[12];
} SXacVectorInfo;

int xacReadVectorInfo(SXacGlobals *state, unsigned vector, int direction, int a, SXacVectorInfo *info, int kinds, int b) __asm__("FUN_0826f300");

int xacNextLayerVector(SXacVectorReader *reader, unsigned *vector, char *direction) __asm__("FUN_0827be2c");
int xacNextLayerVector(SXacVectorReader *reader, unsigned *vector, char *direction)
{
    SXacVectorInfo info;
    SXacGlobals *state;
    SXacGlobals *globals;
    unsigned next = 0;
    int nextDirection = 0;
    int index;
    int position;
    char order;
    unsigned current;
    int currentDirection;
    unsigned found;
    int foundDirection;
    int unused;

    XAC_ASSERT(reader, 689);
    XAC_ASSERT(vector, 690);
    XAC_ASSERT(direction, 691);
    if (!reader)
        return -1;
    if (!vector)
        return -1;
    if (!direction)
        return -1;
    globals = xacGlobals();
    if (!globals)
        goto invalid;
    unused = (int)globals & 2;
    state = (SXacGlobals *)((char *)globals + (unused >> 2));
    if (!state) {
    invalid:
        return -1;
    }
    xacLock(g_nextVectorLock);
    int isFailed = 0;
    if (reader->m_mark != xacCheckMark()) {
        xacTrace(s_locked, reader->m_vector, reader->m_direction, reader->m_data, reader->m_size);
    } else if (reader->m_remaining-- > 0) {
        position = reader->m_position;
        order = reader->m_direction;
        if (position >= 0) {
            index = reader->m_index;
        } else {
            const char *data;
            int group;
            int offset;
            unsigned short first;
            int size = reader->m_size;
            data = reader->m_data;
            if (size <= 4)
                isFailed = 1;
            if (!isFailed) {
                if ((unsigned char)(((unsigned char)data[0] & 0xc0) >> 6))
                    isFailed = 1;
                if (!isFailed) {
                    position = (unsigned char)data[0] & 63;
                    group = (unsigned short)(data[1] << 8) | (unsigned char)data[2];
                    currentDirection = (char)(((unsigned char)data[3] & 0x80) >> 7);
                    offset = ((unsigned char)data[3] & 63) << 8;
                    offset |= (unsigned char)data[4];
                    offset <<= 1;
                    if (order == 1)
                        data += 5;
                    else
                        data -= 5;
                    reader->m_data = data;
                    reader->m_size -= 5;
                    first = reader->m_first;
                    current = (unsigned short)(group + first) << 16 | (offset & 0x7ffe);
                    for (index = 0; index < position; index++) {
                        register int count __asm__("r1");
                        short i;
                        short best;
                        short limit;
                        reader->m_vectors[index].m_vector = current;
                        reader->m_vectors[index].m_direction = currentDirection;
                        if (xacReadVectorInfo(state, current, currentDirection, 0, &info, 7, 0)) {
                            isFailed = 1;
                            break;
                        }
                        count = info.m_count;
                        __asm__("" : "+r"(count));
                        best = 99;
                        i = 0;
                        if (count <= 0) {
                            isFailed = 1;
                            break;
                        }
                        limit = count;
                        do {
                            if (info.m_next[i].m_id != current) {
                                int kind = info.m_next[i].m_class;
                                if (kind < best) {
                                    best = kind;
                                    next = info.m_next[i].m_id;
                                    nextDirection = info.m_next[i].m_direction;
                                }
                            }
                            i++;
                        } while (limit > i);
                        __asm__("" : : "r"(position), "r"(position), "r"(position), "r"(current));
                        if (best == 99) {
                            isFailed = 1;
                            break;
                        }
                        current = next;
                        currentDirection = nextDirection;
                    }
                    if (!isFailed) {
                        reader->m_vectors[position].m_vector = current;
                        reader->m_vectors[position].m_direction = currentDirection;
                        reader->m_position = position;
                        if (order == 1)
                            reader->m_index = 0;
                        else
                            reader->m_index = position;
                        index = reader->m_index;
                    }
                }
            }
        }
        if (!isFailed) {
            found = reader->m_vectors[index].m_vector;
            foundDirection = reader->m_vectors[index].m_direction;
            if (found) {
                if (order == 1) {
                    index++;
                } else {
                    index--;
                    if (foundDirection == 1)
                        foundDirection = 0;
                    else
                        foundDirection = 1;
                }
                position--;
                reader->m_position = position;
                reader->m_index = index;
                *vector = found;
                *direction = foundDirection;
                if (reader->m_mark != xacCheckMark()) {
                    xacTrace(s_changed, reader->m_vector, reader->m_direction, reader->m_data, reader->m_size);
                } else {
                    xacUnlock(g_nextVectorLock, 830);
                    return 0;
                }
            }
        }
    }
    xacUnlock(g_nextVectorLock, 835);
    return -1;
}
