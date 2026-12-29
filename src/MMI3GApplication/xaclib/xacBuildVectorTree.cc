/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/xaclib -fno-rtti */
/* asmtree-syms: memcpy=0x08049910 __movstrSI12_i4=0x0804d180 */

#include "xacTrace.h"
#include "xacVectors.h"

extern "C" void *memcpy(void *to, const void *from, unsigned size);

extern const char s_vectorTreeSource[] __asm__("s_09431f70");
#define XAC_SOURCE_FILE s_vectorTreeSource
extern const char s_treeNoCurrent[] __asm__("s_09431fc4");
extern const char s_treeManyNulls[] __asm__("s_09432008");
extern const char s_treeBadIndex[] __asm__("s_09432040");
extern const char s_treeManyVectors[] __asm__("s_0943209c");
extern const char s_treeBadRegion[] __asm__("s_094320ec");
extern const char s_treeBadPair[] __asm__("s_09432130");

typedef struct {
    unsigned m_class : 3;
    unsigned m_reserved3 : 12;
    unsigned m_hasLow : 1;
    unsigned m_reserved16 : 14;
    unsigned m_isTurn : 1;
    unsigned m_hasHigh : 1;
} SXacTreeFlags;

typedef struct {
    unsigned m_reserved0 : 15;
    unsigned m_hasLow : 1;
    unsigned m_reserved16 : 15;
    unsigned m_hasHigh : 1;
} SXacTreeAreas;

typedef struct {
    unsigned m_id;
    SXacPoint m_point;
    SXacTreeFlags m_flags;
    SXacTreeAreas m_areas;
    int m_reserved24[3];
    unsigned m_from;
    unsigned m_to;
    int m_length;
    int m_otherLength;
    short m_angle;
    char m_direction;
} SXacTreeVector;

typedef struct {
    SXacPoint m_point;
    SXacTreeVector m_vector;
    short m_count;
    SXacTreeVector m_next[12];
} SXacVectorTree;

typedef struct {
    unsigned short m_layer;
    unsigned short m_block;
    int m_start;
    int m_end;
    unsigned short m_endLayer;
    unsigned short m_startIndex;
    unsigned short m_endIndex;
    SXacPoint m_first;
    SXacPoint m_last;
    SXacTreeVector m_vector;
} SXacTreeCached;

int xacNextOffset(const char *block, unsigned offset, unsigned short *next) __asm__("FUN_082724a0");
int xacOppositeNode(const char *block, unsigned offset, unsigned short *number, int *start, unsigned short *next)
    __asm__("FUN_082725ec");
unsigned xacIndexedEnd(const char *block, const short *offsets, unsigned count, unsigned index)
    __asm__("FUN_082723a8");
int xacGetVectorSize(const char *vector) __asm__("FUN_08273360");
int xacGetElementSize(const char *element) __asm__("FUN_082733b4");
void xacGetBlockRegion(SXacGlobals *state, unsigned number, short *country, short *area) __asm__("FUN_08275764");
int xacCacheVector(SXacGlobals *state, const char *block, unsigned number, unsigned offset, int kinds)
    __asm__("FUN_08272938");
int xacReadVector(SXacGlobals *state, unsigned id, int direction, SXacVectorTree *info, int mode)
    __asm__("FUN_08273058");
void xacAddDirections(SXacTreeVector *vector, SXacPoint *first, SXacPoint *last) __asm__("FUN_08272324");
void xacAddLength(SXacTreeVector *vector) __asm__("FUN_082722d8");
short xacTurnAngle(short angle) __asm__("FUN_08e80d5c");
int isRegionSet(unsigned region) __asm__("FUN_08282790");
int xacBuildVectorTree(SXacGlobals *state, unsigned id, int direction, SXacVectorTree *vector, SXacVectorTree *tree,
                       short level, unsigned options) __asm__("FUN_0826f300");

static inline int isSet(unsigned value, int bit)
{
    return value >> bit & 1;
}

static inline int lacksLayer(const SXacGlobals *state, int layer)
{
    return !(((const unsigned char *)state)[4] >> layer & 1);
}

static inline unsigned short swap16(short value)
{
    unsigned word = value;
    __asm__("swap.b %0, %0" : "=r"(word) : "0"(word));
    return (unsigned short)word;
}

static inline unsigned swapValue(unsigned value)
{
    unsigned swapped;
    __asm__("swap.b %0, %0" : "=r"(swapped) : "0"(value));
    return swapped;
}

static inline short addNullVectors(SXacGlobals *state, unsigned number, const char *block, const short *node,
                                   SXacVectorTree *tree, short level)
{
    const short *offsets;
    unsigned count;
    int layer;
    int found;
    unsigned other;
    unsigned mask;
    int more;
    const short *cursor;
    int missing;
    int entry;

    missing = 0;
    if (XAC_BE16(((SXacVectorBlock *)block)->m_version) > 2 && isSet(block[61], 4))
        mask = 0xffff;
    else
        mask = 0x7fff;
    entry = tree->m_count;
    found = 0;
    cursor = node + 1;
    more = 1;
    for (layer = 1; (layer <= 4 && more) != 0; layer = (short)(layer + 1)) {
        unsigned offset;
        const char *start;
        other = *cursor++;
        other = mask & swapValue(other);
        more = *(const unsigned char *)cursor & 0x80;
        offset = *cursor++;
        offset = swapValue(offset);
        offset &= 0x7fff;
        if (offset == 0) {
            missing = (short)(missing + 1);
            continue;
        }
        if (!lacksLayer(state, layer) && (start = (const char *)xacGetVectorBlock(other))) {
            const char *data;
            unsigned index;
            if (xacGetBlockIndex(start, &offsets, &count))
                return -1;
            if (offsets) {
                const char *sizes;
                unsigned last;
                index = offset >> 1;
                if (!index || index >= count)
                    return -1;
                sizes = (const char *)(offsets + count) + index + 2;
                last = index;
                do {
                    last++;
                    if (last >= count)
                        break;
                    sizes++;
                } while (!*sizes);
                count = last;
                data = start;
            } else {
                index = 0;
                data = start + offset;
                count = 0;
                offsets = 0;
                data += xacGetElementSize(data);
            }
            for (;;) {
                unsigned short position = data - start;
                const char *current;
                unsigned value;
                unsigned kind;
                SXacTreeCached *cached;
                int result;
                if (offsets) {
                    unsigned next;
                    if (index >= count)
                        break;
                    position = index * 2;
                    next = swap16(*(const short *)((const char *)offsets + position));
                    next *= 2;
                    index++;
                    data = start + next;
                }
                current = data;
                value = swap16(*(const short *)data);
                if (!offsets)
                    data += xacGetVectorSize(data);
                kind = value & 0xc000;
                if (!kind)
                    break;
                if (kind == 0xc000) {
                    result = xacCacheVector(state, start, other, position, level);
                    switch (result) {
                    case 1:
                    case 2:
                        continue;
                    case 0:
                        cached = (SXacTreeCached *)state->m_vectors.m_last;
                        cached->m_vector.m_point = cached->m_last;
                        cached->m_vector.m_id = other << 16 | (position & 0x7ffe);
                        cached->m_vector.m_direction = 1;
                        break;
                    default:
                        return -1;
                    }
                } else {
                    unsigned short target = value & 0x3fff;
                    target += target;
                    if (kind == 0x4000) {
                        result = xacCacheVector(state, start, other, target, level);
                        switch (result) {
                        case 1:
                        case 2:
                            continue;
                        case 0:
                            cached = (SXacTreeCached *)state->m_vectors.m_last;
                            cached->m_vector.m_point = cached->m_first;
                            cached->m_vector.m_id = other << 16 | (target & 0x7ffe);
                            cached->m_vector.m_direction = 0;
                            break;
                        default:
                            return -1;
                        }
                    } else {
                        unsigned step = ((const short *)current)[1];
                        unsigned first;
                        unsigned short far;
                        step = swapValue(step);
                        step &= 0x7fff;
                        first = (short)((SXacVectorBlock *)start)->m_firstNumber;
                        first = swapValue(first);
                        far = first + step;
                        result = xacCacheVector(state, 0, far, target, level);
                        switch (result) {
                        case 1:
                        case 2:
                            continue;
                        case 0:
                            cached = (SXacTreeCached *)state->m_vectors.m_last;
                            cached->m_vector.m_point = cached->m_first;
                            cached->m_vector.m_id = far << 16 | (target & 0x7ffe);
                            cached->m_vector.m_direction = 0;
                            break;
                        default:
                            return -1;
                        }
                    }
                }
                if (entry + found > 11) {
                    xacTrace(s_treeManyNulls, number, block, node);
                    return -1;
                }
                memcpy(&tree->m_next[entry + found], &cached->m_vector, sizeof(SXacTreeVector));
                found = (short)(found + 1);
            }
            tree->m_count = entry + found;
        }
    }
    if ((!found && missing != 4) != 0)
        return -1;
    return 0;
}

int xacBuildVectorTree(SXacGlobals *state, unsigned id, int direction, SXacVectorTree *vector, SXacVectorTree *tree,
                       short level, unsigned options)
{
    unsigned short number;
    unsigned short nextIndex = 0;
    short country;
    short area;
    SXacPoint point;
    int start;
    const short *offsets;
    unsigned count;
    short entry;
    const char *block;
    int current;
    const short *nullNode = 0;
    int needsAngles;
    int needsLength;
    const char *data;
    unsigned index;
    unsigned end;
    unsigned nextOffset;
    unsigned word;
    short i;
    unsigned bits;
    SXacTreeCached *cached;

    XAC_ASSERT(state, 506);
    XAC_ASSERT(tree, 507);
    if (!state)
        return -1;
    if (!tree)
        return -1;
    needsLength = isSet(options, 4);
    needsAngles = 0;
    if (needsLength || isSet(options, 3))
        needsAngles = 1;
    if (id & 0x7ffe) {
        if (xacReadVector(state, id, direction, tree, options))
            return -1;
        cached = (SXacTreeCached *)state->m_vectors.m_last;
        if (direction) {
            number = cached->m_endLayer;
            start = cached->m_end;
            nextIndex = cached->m_endIndex;
        } else {
            number = cached->m_layer;
            start = cached->m_start;
            nextIndex = cached->m_startIndex;
        }
        block = (const char *)xacGetVectorBlock(number);
        if (!block)
            return -1;
    } else {
        unsigned offset;
        if (!vector)
            return -1;
        id = vector->m_vector.m_id;
        direction = vector->m_vector.m_direction;
        tree->m_point = vector->m_point;
        memcpy(&tree->m_vector, &vector->m_vector, sizeof(SXacTreeVector));
        if (needsAngles && (!tree->m_vector.m_length || tree->m_vector.m_angle < 0))
            xacAddDirections(&tree->m_vector, &tree->m_point, &tree->m_vector.m_point);
        if (needsLength)
            xacAddLength(&tree->m_vector);
        number = id >> 16;
        block = (const char *)xacGetVectorBlock(id >> 16);
        if (!block)
            return -1;
        offset = id & 0x7ffe;
        if (direction == 1) {
            if (xacOppositeNode(block, offset, &number, &start, &nextIndex))
                return -1;
            block = (const char *)xacGetVectorBlock(number);
            if (!block)
                return -1;
        } else {
            start = xacNextOffset(block, offset, &nextIndex);
        }
    }
    if (xacGetBlockIndex(block, &offsets, &count))
        return -1;
    if (offsets) {
        index = nextIndex;
        if (!index || index >= count)
            return -1;
        end = xacIndexedEnd(block, offsets, count, index);
        if (!end)
            return -1;
        nextOffset = swap16(offsets[index]);
        nextOffset *= 2;
        data = block + nextOffset;
    } else {
        index = 0;
        end = 0;
        nextOffset = 0;
        data = block + start;
        data += xacGetElementSize(data);
    }
    current = -1;
    entry = 0;
    for (;;) {
        unsigned position = data - block;
        unsigned offset = position;
        unsigned kind;
        int result;
        SXacTreeVector *target;
        if (offsets) {
            if (position >= end)
                break;
            if (position == nextOffset) {
                offset = index * 2;
                index++;
                nextOffset = swap16(offsets[index]);
                nextOffset *= 2;
            } else if (position > nextOffset) {
                xacTrace(s_treeBadIndex, id, direction, position, nextOffset);
                return -1;
            } else {
                offset = 1;
            }
        }
        word = swap16(*(const short *)data);
        kind = word & 0xc000;
        if (!kind) {
            if (!word)
                nullNode = (const short *)data;
            break;
        }
        cached = 0;
        if (kind == 0xc000) {
            if (number == id >> 16 && offset == (id & 0x7ffe))
                current = entry;
            if (current != entry || !isSet(options, 0)) {
                result = xacCacheVector(state, block, number, (unsigned short)offset, level);
                switch (result) {
                case 0:
                    cached = (SXacTreeCached *)state->m_vectors.m_last;
                    cached->m_vector.m_point = cached->m_last;
                    cached->m_vector.m_id = number << 16 | (offset & 0x7ffe);
                    cached->m_vector.m_direction = 1;
                    break;
                case 2:
                    break;
                default:
                    return -1;
                }
            }
        } else {
            bits = word & 0x3fff;
            bits += bits;
            if (kind == 0x4000) {
                if (number == id >> 16 && bits == (id & 0x7ffe))
                    current = entry;
                if (current != entry || !isSet(options, 0)) {
                    result = xacCacheVector(state, block, number, bits, level);
                    switch (result) {
                    case 0:
                        cached = (SXacTreeCached *)state->m_vectors.m_last;
                        cached->m_vector.m_point = cached->m_first;
                        cached->m_vector.m_id = number << 16 | (bits & 0x7ffe);
                        cached->m_vector.m_direction = 0;
                        break;
                    case 2:
                        break;
                    default:
                        return -1;
                    }
                }
            } else {
                const char *far;
                unsigned first;
                unsigned step = swapValue(*(const short *)(block + position + 2)) & 0x7fff;
                first = (short)((SXacVectorBlock *)block)->m_firstNumber;
                first = swapValue(first);
                unsigned turn;
                turn = (unsigned short)(first + step);
                far = (const char *)xacGetVectorBlock(turn);
                if (!far)
                    return -1;
                if (turn == id >> 16 && bits == (id & 0x7ffe))
                    current = entry;
                if (current != entry || !isSet(options, 0)) {
                    result = xacCacheVector(state, far, turn, bits, level);
                    switch (result) {
                    case 0:
                        cached = (SXacTreeCached *)state->m_vectors.m_last;
                        cached->m_vector.m_point = cached->m_first;
                        cached->m_vector.m_id = turn << 16 | (bits & 0x7ffe);
                        cached->m_vector.m_direction = 0;
                        break;
                    case 2:
                        break;
                    default:
                        return -1;
                    }
                }
            }
        }
        if (entry > 11) {
            xacTrace(s_treeManyVectors, id, direction);
            return -1;
        }
        target = &tree->m_next[entry];
        if (cached) {
            if (needsAngles && (!cached->m_vector.m_length || cached->m_vector.m_angle < 0))
                xacAddDirections(&cached->m_vector, &cached->m_first, &cached->m_last);
            if (needsLength)
                xacAddLength(&cached->m_vector);
            memcpy(target, &cached->m_vector, sizeof(SXacTreeVector));
            if (needsAngles && !target->m_direction)
                target->m_angle = xacTurnAngle(target->m_angle);
        } else {
            target->m_id = 0;
        }
        data += xacGetVectorSize(data);
        entry++;
    }
    tree->m_count = entry;
    if (current == -1) {
        xacTrace(s_treeNoCurrent, id, direction);
        return -1;
    }
    data = block + start;
    word = swap16(*(const short *)data);
    if ((word & 0xc000) == 0x8000) {
        int turns;
        if (isSet(word, 13))
            data += 8;
        else
            data += 6;
        unsigned kind = word & 0xf00;
        __asm__("" : "=r"(kind) : "0"(kind));
        turns = word >> 8;
        if (kind == 0xf00) {
            turns = swap16(*(const short *)data);
            data += 2;
        } else {
            turns &= 15;
        }
        turns = (unsigned short)(turns * 2);
        for (i = 0; i < turns;) {
            bits = 0x3ffff;
            int low;
            unsigned turn;
            int high;
            turn = ((const unsigned char *)data)[i++];
            if (turn == 0xff)
                break;
            if (turn == 0xfe) {
                bits = ((const unsigned char *)data)[i++] << 8;
                bits |= ((const unsigned char *)data)[i++];
                xacGetBlockRegion(state, number, &country, &area);
                if (country < 0) {
                    xacTrace(s_treeBadRegion, id, direction);
                    return -1;
                }
                bits |= (country & 0xfff) << 16;
                bits |= (area & 3) << 28;
                bits |= 0x40000000;
                turn = ((const unsigned char *)data)[i++];
            }
            low = turn & 15;
            high = turn >> 4;
            if ((low > 11 || high > 11) != 0) {
                xacTrace(s_treeBadPair, id, direction);
                return -1;
            }
            if (low == current) {
                if (high == low) {
                    tree->m_next[low].m_flags.m_isTurn = 1;
                } else if (isSet(options, 1)) {
                    tree->m_next[high].m_id = 0;
                } else {
                    tree->m_next[high].m_flags.m_hasHigh = 0;
                    tree->m_next[high].m_from = bits;
                    tree->m_next[low].m_areas.m_hasHigh = isRegionSet(bits);
                }
            } else if (high == current) {
                if (isSet(options, 2)) {
                    tree->m_next[high].m_id = 0;
                } else {
                    tree->m_next[low].m_flags.m_hasLow = 0;
                    tree->m_next[low].m_to = bits;
                    tree->m_next[low].m_areas.m_hasLow = isRegionSet(bits);
                }
            }
        }
    }
    entry = tree->m_count;
    for (i = 0; i < entry;) {
        if (!(tree->m_next[i].m_id & 0x7ffe)) {
            do {
                entry--;
            } while (i < entry && !(tree->m_next[entry].m_id & 0x7ffe));
            if (i >= entry)
                break;
            memcpy(&tree->m_next[i++], &tree->m_next[entry], sizeof(SXacTreeVector));
        } else {
            i++;
        }
    }
    tree->m_count = entry;
    if (nullNode) {
        if (addNullVectors(state, number, block, nullNode, tree, level))
            return -1;
        if (isSet(options, 3)) {
            point = tree->m_vector.m_point;
            for (; entry < tree->m_count; entry++) {
                point.m_value = tree->m_next[entry].m_point.m_value;
                xacAddDirections(&tree->m_next[entry], &point, &tree->m_next[entry].m_point);
            }
        }
    }
    return 0;
}
