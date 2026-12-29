/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */

#include "xacTrace.h"

extern const char s_poiSource[] __asm__("s_09438250");
#define XAC_SOURCE_FILE s_poiSource
#define XAC_NO_NAME 0x3ffff

typedef struct {
    int m_x;
    int m_y;
    int m_value;
} SXacPoiPlace;

typedef struct {
    int m_reserved0;
    unsigned short m_version;
    char m_reserved6[58];
    int m_count;
    char m_reserved68[120];
    const char *m_ranges;
    char m_reserved192[4];
    unsigned short m_rangeCount;
} SXacPoiChunk;

typedef struct {
    int m_x;
    int m_y;
    int m_value;
    unsigned m_name;
    short m_reserved16;
    short m_type;
    char m_reserved20[4];
} SXacPoiRecord;

typedef struct {
    unsigned m_kind;
    short m_group;
    SXacPoiPlace m_place;
    int m_radius;
    int m_type;
    unsigned m_name;
    int m_area;
    unsigned short m_version;
} SXacPoiSearch;

extern char g_filterLock[] __asm__("d_0943896c");
extern const char s_filterLocked[] __asm__("s_0943855c");
extern const char s_filterBadArea[] __asm__("s_09438590");
extern const char s_filterBadCountry[] __asm__("s_094385cc");
extern const char s_filterChanged[] __asm__("s_0943860c");
extern const char s_filterStopped[] __asm__("s_09438640");

int xacIsNameId(unsigned name) __asm__("FUN_08282790");
int xacGetNumber(unsigned name) __asm__("FUN_082827ec");
int xacNameIndex(unsigned name) __asm__("FUN_08282844");
int xacNamePlace(unsigned name) __asm__("FUN_0828288c");
int xacCheckArea(unsigned name, unsigned area) __asm__("FUN_08278e2c");
int xacReadPoiChunk(unsigned poi, int parts, SXacPoiChunk *chunk) __asm__("FUN_08278cac");
unsigned xacReadLong(const char *data) __asm__("FUN_08277f0a");
int xacReadPoiRecord(int index, SXacPoiChunk *chunk, SXacPoiRecord *record, int *flags) __asm__("FUN_08283580");
int xacReadPoiData(unsigned kind, int index, SXacPoiChunk *chunk, SXacPoiRecord *record, int flags,
                   short *block) __asm__("FUN_082849b8");
int xacDistance(const SXacPoiPlace *first, const SXacPoiRecord *second) __asm__("FUN_0827c6ac");
int xacGetBlockChunk(unsigned block) __asm__("FUN_08ea44f4");
int xacGetChunkArea(int chunk) __asm__("FUN_08ea4988");

unsigned xacNextFilteredPoi(int step, unsigned poi, SXacPoiSearch *search, SXacPoiRecord *record) __asm__("FUN_08284fe4");

static inline int xacIsPoiVersion(unsigned short version)
{
    if (version != 5 && version != 7 && version != 8)
        if (version != 9)
            return 0;
    return 1;
}

unsigned xacNextFilteredPoi(int step, unsigned poi, SXacPoiSearch *search, SXacPoiRecord *record)
{
    SXacPoiChunk chunk;
    SXacPoiRecord read;
    short block = -1;
    int flags;
    int mark;
    unsigned kind;
    const char *range;
    int index;
    int first;
    int last;
    SXacPoiRecord *target;

    XAC_ASSERT(search, 350);
    xacLock(g_filterLock);
    mark = xacCheckMark();
    int isFailed = 0;
    if (mark < 0) {
        xacTrace(s_filterLocked);
    } else if (search) {
        target = record;
        if (!record)
            target = &read;
        if (xacIsNameId(poi)) {
            if ((poi & 0xc0000000) != 0xc0000000 || xacGetNumber(poi) != search->m_group ||
                (poi & 0x30000000) >> 28 != search->m_kind)
                isFailed = 1;
        } else if (search->m_kind == 0) {
            poi = (search->m_group & 0xfff) << 16 | 0xc000ffff;
        } else if (search->m_kind == 1) {
            poi = (search->m_group & 0xfff) << 16 | 0xd000ffff;
        } else if (search->m_kind == 2) {
            poi = (search->m_group & 0x3ff) << 18 | 0xe003ffff;
        } else {
            poi = XAC_NO_NAME;
        }
        if (!isFailed && !xacReadPoiChunk(poi, 16, &chunk) && xacIsPoiVersion(chunk.m_version) && chunk.m_count > 0) {
            if (xacIsNameId(poi)) {
                index = xacNameIndex(poi);
            } else if (chunk.m_version > 7 && search->m_type != -1) {
                range = chunk.m_ranges;
                if (!range)
                    isFailed = 1;
                if (!isFailed) {
                    if (search->m_type >= chunk.m_rangeCount - 1)
                        isFailed = 1;
                    if (!isFailed) {
                        range += search->m_type * 4;
                        first = xacReadLong(range);
                        last = xacReadLong(range + 4);
                        if (first >= last)
                            isFailed = 1;
                        if (!isFailed) {
                            if (step > 0)
                                index = first - 1;
                            else if (step < 0)
                                index = last;
                            else
                                isFailed = 1;
                        }
                    }
                }
            } else if (step > 0) {
                index = -1;
            } else if (step < 0) {
                index = chunk.m_count;
            } else {
                isFailed = 1;
            }
            if (!isFailed) {
                kind = search->m_kind;
                int isDone = 0;
                for (;;) {
                    if (step > 0)
                        index++;
                    else if (step < 0)
                        index--;
                    else
                        step = 1;
                    if (index < 0) {
                        isFailed = 1;
                        break;
                    }
                    if (index >= chunk.m_count) {
                        isFailed = 1;
                        break;
                    }
                    if (chunk.m_version > 7 && search->m_type != -1) {
                        const char *types = chunk.m_ranges;
                        int low;
                        if (!types) {
                            isFailed = 1;
                            break;
                        }
                        if (search->m_type >= chunk.m_rangeCount - 1) {
                            isFailed = 1;
                            break;
                        }
                        types += search->m_type * 4;
                        low = xacReadLong(types);
                        last = xacReadLong(types + 4);
                        if (index < low || index >= last) {
                            isFailed = 1;
                            break;
                        }
                    }
                    if (xacReadPoiRecord(index, &chunk, target, &flags)) {
                        isFailed = 1;
                        break;
                    }
                    if (search->m_type >= 0 && search->m_type != target->m_type)
                        continue;
                    if (xacReadPoiData(kind, index, &chunk, target, flags, &block)) {
                        isFailed = 1;
                        break;
                    }
                    if (search->m_radius > 0 && (search->m_place.m_x || search->m_place.m_y)) {
                        if (xacDistance(&search->m_place, target) > search->m_radius)
                            continue;
                    }
                    if (!xacIsNameId(search->m_name))
                        break;
                    if ((poi & 0xf0000000) == 0xd0000000) {
                        isDone = 1;
                        break;
                    }
                    if ((poi & 0xf0000000) == 0xc0000000) {
                        if ((search->m_name & 0xf0000000) == 0x80000000) {
                            if (target->m_name == search->m_name)
                                break;
                            if (!xacCheckArea(target->m_name, search->m_name))
                                break;
                            continue;
                        }
                        xacTrace(s_filterBadArea);
                        isFailed = 1;
                        break;
                    }
                    if ((poi & 0xf0000000) == 0xe0000000) {
                        if (!(search->m_name & 0xf0000000)) {
                            if (xacGetChunkArea(xacGetBlockChunk((unsigned short)block)) == search->m_area)
                                break;
                            continue;
                        }
                        xacTrace(s_filterBadCountry);
                        isFailed = 1;
                        break;
                    }
                    break;
                }
                if (!isFailed) {
                    if (!isDone) {
                        if (mark != xacCheckMark()) {
                            xacTrace(s_filterChanged);
                            isFailed = 1;
                        }
                        if (!isFailed) {
                            xacUnlock(g_filterLock, 596);
                            return xacNamePlace(poi) | xacNameIndex(index);
                        }
                    }
                    if (!isFailed)
                        xacTrace(s_filterStopped);
                }
            }
        }
    }
    xacUnlock(g_filterLock, 601);
    return XAC_NO_NAME;
}
