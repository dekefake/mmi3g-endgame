/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 */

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
    char m_reserved6[194];
} SXacPoiChunk;

typedef struct {
    char m_reserved0[18];
    short m_type;
    char m_reserved20[4];
} SXacPoiRecord;

typedef struct {
    unsigned m_kind;
    short m_group;
    SXacPoiPlace m_place;
    int m_radius;
    int m_count;
    unsigned m_name;
    int m_area;
    short m_version;
} SXacPoiSearch;

extern const SXacPoiPlace g_noPlace __asm__("d_0943586c");
extern char g_searchLock[] __asm__("d_094388bc");
extern char g_typeLock[] __asm__("d_094388f8");
extern char g_dataLock[] __asm__("d_0943898c");
extern const char s_typeLocked[] __asm__("s_09438330");
extern const char s_typeChanged[] __asm__("s_09438354");
extern const char s_dataLocked[] __asm__("s_09438680");
extern const char s_dataChanged[] __asm__("s_094386a8");

int xacReadPoiChunk(unsigned poi, int parts, SXacPoiChunk *chunk) __asm__("FUN_08278cac");
int xacNameIndex(unsigned name) __asm__("FUN_08282844");
int xacIsNameId(unsigned name) __asm__("FUN_08282790");
int xacGetNameArea(unsigned name) __asm__("FUN_0827e1ec");
int xacReadPoiRecord(int index, SXacPoiChunk *chunk, SXacPoiRecord *record, int flags) __asm__("FUN_08283580");
int xacReadPoiData(unsigned kind, int index, SXacPoiChunk *chunk, void *data, int first,
                   int second) __asm__("FUN_082849b8");
int xacStartPoiSearch(unsigned kind, int group, int count, unsigned name, const SXacPoiPlace *place, int radius,
                      SXacPoiSearch *search) __asm__("FUN_082833d8");
int xacGetPoiType(unsigned poi, short *type) __asm__("FUN_08283e68");
int xacGetPoiData(unsigned poi, void *data) __asm__("FUN_082854bc");

static inline int xacIsPoiVersion(unsigned short version)
{
    if (version != 5 && version != 7 && version != 8)
        if (version != 9)
            return 0;
    return 1;
}

int xacStartPoiSearch(unsigned kind, int group, int count, unsigned name, const SXacPoiPlace *place, int radius,
                      SXacPoiSearch *search)
{
    SXacPoiChunk chunk;
    unsigned poi;

    XAC_ASSERT(search, 244);
    xacLock(g_searchLock);
    int isFailed = 0;
    if (search) {
        if (kind <= 3) {
            if (group >= 0) {
                if (count < -1 || count == 0)
                    isFailed = 1;
                if (!isFailed) {
                    if (count <= 256) {
                        if (kind == 0)
                            poi = (group & 0xfff) << 16 | 0xc000ffff;
                        else if (kind == 1)
                            poi = (group & 0xfff) << 16 | 0xd000ffff;
                        else if (kind == 2)
                            poi = (group & 0x3ff) << 18 | 0xe003ffff;
                        else
                            poi = XAC_NO_NAME;
                        if (!xacReadPoiChunk(poi, 16, &chunk)) {
                            if (xacIsPoiVersion(chunk.m_version)) {
                                xacUnlock(g_searchLock, 270);
                                search->m_version = chunk.m_version;
                                search->m_kind = kind;
                                search->m_group = group;
                                search->m_count = count;
                                if (kind == 1 || kind == 3)
                                    search->m_name = XAC_NO_NAME;
                                else
                                    search->m_name = name;
                                search->m_area = 0;
                                if (xacIsNameId(name))
                                    search->m_area = xacGetNameArea(name);
                                if (place) {
                                    search->m_place = *place;
                                    search->m_radius = radius;
                                } else {
                                    search->m_place = g_noPlace;
                                    search->m_radius = 0;
                                }
                                return 0;
                            }
                        }
                    }
                }
            }
        }
    }
    xacUnlock(g_searchLock, 301);
    return -1;
}

int xacGetPoiType(unsigned poi, short *type)
{
    SXacPoiChunk chunk;
    SXacPoiRecord record;
    int mark;

    XAC_ASSERT(type, 1449);
    xacLock(g_typeLock);
    mark = xacCheckMark();
    if (mark < 0) {
        xacTrace(s_typeLocked);
    } else if ((poi & 0xc0000000) == 0xc0000000) {
        if (type && !xacReadPoiChunk(poi, 16, &chunk) && xacIsPoiVersion(chunk.m_version) &&
            !xacReadPoiRecord(xacNameIndex(poi), &chunk, &record, 0)) {
            *type = record.m_type;
            if (mark != xacCheckMark()) {
                xacTrace(s_typeChanged);
            } else {
                xacUnlock(g_typeLock, 1484);
                return 0;
            }
        }
    }
    xacUnlock(g_typeLock, 1489);
    return -1;
}

int xacGetPoiData(unsigned poi, void *data)
{
    SXacPoiChunk chunk;
    int mark;

    XAC_ASSERT(data, 1390);
    xacLock(g_dataLock);
    mark = xacCheckMark();
    if (mark < 0) {
        xacTrace(s_dataLocked);
    } else if ((poi & 0xc0000000) == 0xc0000000) {
        if (data && !xacReadPoiChunk(poi, 16, &chunk) && xacIsPoiVersion(chunk.m_version) &&
            !xacReadPoiData((poi & 0x30000000) >> 28, xacNameIndex(poi), &chunk, data, 0, 0)) {
            if (mark != xacCheckMark()) {
                xacTrace(s_dataChanged);
            } else {
                xacUnlock(g_dataLock, 1423);
                return 0;
            }
        }
    }
    xacUnlock(g_dataLock, 1428);
    return -1;
}
