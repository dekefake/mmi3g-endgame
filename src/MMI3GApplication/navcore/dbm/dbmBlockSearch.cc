/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -Isrc/MMI3GApplication/navcore/dbm -fno-defer-pop */
/* asmtree-syms: __sdivsi3_i4=0x08048e3c */
#include "dbmData.h"
#include "dbmTrace.h"

struct SLayerBlocks {
    unsigned short m_count;
    unsigned short m_first;
    unsigned m_isUsed : 1;
    unsigned m_unknown1 : 31;
};

struct SBlockFe {
    char m_unknown0[368];
    SLayerBlocks m_layers[LAYER_COUNT];
};

struct SBlockRange {
    int m_first;
    int m_last;

    ~SBlockRange() {}
};

struct SBlockPlace {
    int m_first;
    unsigned short m_count;
    short m_fe;
    short m_layer;
};

struct SProcessCache {
    int m_generation;
    SBlockPlace m_place;
};

extern SBlockFe *s_blockFes __asm__("d_09a5bea8");
extern const char s_noResult[] __asm__("s_0987fd04");
extern const char s_noLayer[] __asm__("s_0987fdb0");
extern const char s_noInterval[] __asm__("s_0987fe24");

SProcessCache *getProcessCache() __asm__("FUN_08eb9fa8");
void initBlockPlace(SBlockPlace *place) __asm__("FUN_08ea3f68");
void getLayerBlocks(int fe, int layer, unsigned short *count, unsigned short *first) __asm__("FUN_08ea4090");
void splitBlockNumber(unsigned block, short *fe, short *layer) __asm__("FUN_08ea4174");

void splitBlockNumber(unsigned block, short *foundFe, short *foundLayer)
{
    unsigned short count, first;
    SBlockPlace local;
    int lower;
    int fe = -1;
    int upper;
    int lowerBlock, upperBlock;
    if (isEither(foundFe == 0, foundLayer == 0)) {
        dbmTrace(&traceNavError, s_noResult, -1, 892);
        return;
    }
    if (!s_isDbmValid || (unsigned short)s_dbmHeader->m_groupCount <= block) {
        *foundFe = fe;
        *foundLayer = fe;
        return;
    }
    SBlockPlace *place;
    SProcessCache *cache = getProcessCache();
    if (!cache) {
        place = &local;
        initBlockPlace(place);
    } else {
        place = &cache->m_place;
    }
    if ((int)block >= place->m_first && (int)block < place->m_first + place->m_count) {
        *foundFe = place->m_fe;
        *foundLayer = place->m_layer;
        fe = place->m_fe;
        if (fe != -1)
            return;
    }
    lower = -1;
    upper = s_dbmHeader->m_feCount;
    lowerBlock = -1;
    upperBlock = (unsigned short)s_dbmHeader->m_groupCount;
    do {
        int blockOffset = block - lowerBlock;
        int feCount = upper - lower;
        int blockCount = upperBlock - lowerBlock;
        int offset = blockOffset * feCount;
        short middle, step;
        if (blockCount > 0) {
            step = offset / blockCount;
        } else {
            dbmTrace(&traceNavError, s_noInterval, -1, 972);
            step = feCount / 2;
        }
        middle = lower + step;
        if (middle == lower)
            middle++;
        else if (middle == upper)
            middle--;
        SBlockRange range;
        range.m_first = 0;
        range.m_last = 0;
        SLayerBlocks *layers = s_blockFes[middle].m_layers;
        for (int layer = 1; layer <= LAYER_COUNT; layer++, layers++) {
            if (layers->m_isUsed) {
                if (range.m_first == range.m_last) {
                    range.m_first = layers->m_first;
                    range.m_last = range.m_first;
                }
                range.m_last += layers->m_count;
            }
        }
        if (range.m_last == range.m_first) {
            short nextFe = middle;
            bool isFound = false;
            unsigned short next = layers[-1].m_first + layers[-1].m_count;
            while (!isFound) {
                nextFe++;
                if (nextFe < s_dbmHeader->m_feCount) {
                    const SBlockFe *entry = &s_blockFes[nextFe];
                    for (int layer = 1; layer <= LAYER_COUNT; layer++) {
                        const SLayerBlocks *blocks = &entry->m_layers[layer - 1];
                        if (blocks->m_isUsed) {
                            next = blocks->m_first;
                            isFound = true;
                            break;
                        }
                    }
                } else {
                    next = s_dbmHeader->m_groupCount;
                    isFound = true;
                }
            }
            if (isFound && next) {
                range.m_first = next;
                next--;
                range.m_last = next;
            } else {
                range.m_last = -1;
                range.m_first = 0;
            }
        } else {
            range.m_last--;
        }
        if ((int)block > range.m_last) {
            lower = middle;
            lowerBlock = range.m_last;
        } else if ((int)block < range.m_first) {
            upper = middle;
            upperBlock = range.m_first;
        } else {
            fe = middle;
        }
    } while (fe == -1);
    short layer = place->m_layer;
    count = s_blockFes[fe].m_layers[layer - 1].m_count;
    first = s_blockFes[fe].m_layers[layer - 1].m_first;
    if (first > block || (int)block >= first + count) {
        layer = 0;
        do {
            layer++;
            getLayerBlocks(fe, layer, &count, &first);
            if (layer == 1 && first > block) {
                layer = -1;
                dbmTrace(&traceNavError, s_noLayer, -1, 1091);
                fe = -1;
                break;
            }
            if (layer == LAYER_COUNT && (int)block >= first + count) {
                layer = -1;
                dbmTrace(&traceNavError, s_noLayer, -1, 1102);
                fe = -1;
                break;
            }
        } while ((int)block >= first + count);
    }
    *foundFe = fe;
    *foundLayer = layer;
    if (areBoth(fe >= 0, layer > 0)) {
        place->m_first = first;
        place->m_count = count;
        place->m_layer = layer;
        place->m_fe = fe;
    }
}
