/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/navcore/dbm -Isrc/MMI3GApplication/navcore */
/* asmtree-syms: memcpy=0x08049910 */
#include "dbmData.h"
#include "dbmTrace.h"

enum { MAX_FES = 60, TEXT_SIZE = 60, MAX_GROUPS = 128, NO_FE = -1 };

struct SLoadedLayer {
    char *m_data;
    unsigned short m_views;
};

struct SLargeFeList {
    short m_count;
    short m_fes[MAX_FES];
};

struct SFePath {
    short m_count;
    SAreaList m_steps[1];
};

extern SLoadedLayer *s_layers __asm__("d_09a5beac");
extern const char s_supported[] __asm__("s_09899e1c");
extern const char s_noPath[] __asm__("s_09899e64");
extern const char s_noSource[] __asm__("s_09899e94");
extern const char s_noFindList[] __asm__("s_09899ec0");
extern const char s_noAddList[] __asm__("s_09899f60");
extern const char s_listFull[] __asm__("s_09899ffc");
extern const char s_feFormat[] __asm__("s_0989a078");
extern const char s_noCountList[] __asm__("s_0989a07c");
extern const char s_countFormat[] __asm__("s_0989a118");
extern const char s_feList[] __asm__("s_0989a120");
extern const char s_addLayer[] __asm__("s_0989a150");

int layerGroupCount() __asm__("FUN_08ec1b6c");
short layerGroupNumber(int index) __asm__("FUN_0827d9d0");
int removeViews(int views, unsigned short *current) __asm__("FUN_08ead470");
int formatText(char *text, int size, const char *format, ...) __asm__("FUN_08e85840");
int addVirtualLayer(int fe, short layer, int views, int loadedViews) __asm__("FUN_08ec4a44");
short firstNeighbour(int fe, int *cursor) __asm__("FUN_08278188");
short nextNeighbour(int *cursor) __asm__("FUN_08278138");
short groupIndex(int fe) __asm__("FUN_08ea4918");
int areLayersConnected(int fe, const SAreaList *fes, int options) __asm__("FUN_08ec913c");
int generalViews() __asm__("FUN_08eac4b4");
const char *describeFes(const SAreaList *fes, char *text, int size) __asm__("FUN_08ea9380");
int updateVirtualScout(const SFePath *path, int views, int loadedViews) __asm__("FUN_08ec4e0c");

static inline void initFes(SLargeFeList *list)
{
    list->m_count = 0;
    for (short i = 0; i < MAX_FES; i++)
        list->m_fes[i] = NO_FE;
}

static inline short containsFe(const SLargeFeList *list, short fe)
{
    if (!list) {
        dbmTrace(&traceNavError, s_noFindList, -1, 911);
        return -1;
    }
    SAreaIterator iterator;
    for (iterator.m_index = 0; iterator.m_index < list->m_count; iterator.m_index++) {
        if (list->m_fes[iterator.m_index] == fe)
            return 1;
    }
    return 0;
}

static inline void addFe(SLargeFeList *list, short fe)
{
    if (containsFe(list, fe))
        return;
    if (!list) {
        dbmTrace(&traceNavError, s_noAddList, -1, 870);
        return;
    }
    if (list->m_count >= MAX_FES) {
        dbmTrace(&traceNavError, s_listFull, -1, 876);
        return;
    }
    list->m_fes[list->m_count++] = fe;
}

static inline void addFes(SLargeFeList *list, const SAreaList *source)
{
    if (!source) {
        dbmTrace(&traceDbm, s_noSource);
        return;
    }
    SAreaIterator iterator;
    for (iterator.m_index = 0; iterator.m_index < source->m_count; iterator.m_index++)
        addFe(list, source->m_areas[iterator.m_index]);
}

static inline short feCount(const SLargeFeList *list)
{
    if (!list) {
        dbmTrace(&traceNavError, s_noCountList, -1, 860);
        return -1;
    }
    return list->m_count;
}

static inline const char *describeLargeList(const SLargeFeList *list, char *text, int size)
{
    char *position = text;
    int left = size;
    SAreaIterator iterator;
    short fe;
    for (iterator.m_index = 0; iterator.m_index < list->m_count && (fe = list->m_fes[iterator.m_index], 1); iterator.m_index++) {
        formatText(position, left, s_feFormat, fe);
        while (*position) {
            position++;
            left--;
        }
    }
    formatText(position, left, s_countFormat, feCount(list));
    register char end __asm__("r1") = 0;
    text[size - 1] = end;
    return text;
}

int updateVirtualScout(const SFePath *path, int views, int loadedViews)
{
    SLargeFeList fes;
    char text[TEXT_SIZE];
    int isGroupAdded[MAX_GROUPS];
    int cursor;
    int step;
    SAreaIterator iterator;
    short fe;
    short neighbour;
    short group;
    short index;
    int groupCount = layerGroupCount();
    dbmTrace(&traceDbm, s_supported);
    if (!path) {
        dbmTrace(&traceDbm, s_noPath);
        return -1;
    }
    for (unsigned short block = 0; block < (unsigned short)s_dbmHeader->m_groupCount; block++)
        removeViews(views, &s_layers[block].m_views);
    initFes(&fes);
    for (step = 0; step < path->m_count; step++)
        addFes(&fes, &path->m_steps[step]);
    dbmTrace(&traceDbm, s_feList, describeLargeList(&fes, text, TEXT_SIZE));
    iterator.m_index = 0;
    {
        register int spare __asm__("macl");
        __asm__ volatile("" : "=r"(spare));
        __asm__ volatile("" : "=r"(spare));
    }
    for (; iterator.m_index < fes.m_count; iterator.m_index++)
        addVirtualLayer(fes.m_fes[iterator.m_index], 1, views, loadedViews);
    for (iterator.m_index = 0; iterator.m_index < fes.m_count && (fe = fes.m_fes[iterator.m_index], 1); iterator.m_index++) {
        for (neighbour = firstNeighbour(fe, &cursor); neighbour != -1; neighbour = nextNeighbour(&cursor))
            addVirtualLayer(neighbour, 2, views, loadedViews);
    }
    for (iterator.m_index = 0; iterator.m_index < fes.m_count; iterator.m_index++) {
        fe = fes.m_fes[iterator.m_index];
        group = groupIndex(fe);
        SLargeFeList others = fes;
        SAreaIterator other;
        int isUsed = 0;
        if (isUsed || others.m_count)
            isUsed = 1;
        bool isDone = false;
        for (other.m_index = 0; other.m_index < others.m_count; other.m_index++) {
            neighbour = others.m_fes[other.m_index];
            if (fe == neighbour)
                break;
            if (group == groupIndex(neighbour)) {
                isDone = true;
                break;
            }
        }
        if (!isDone) {
            for (neighbour = 0; neighbour < s_dbmHeader->m_feCount; neighbour++) {
                if (group == groupIndex(neighbour))
                    addVirtualLayer(neighbour, 3, views, loadedViews);
            }
        }
    }
    for (group = 0; group < MAX_GROUPS; group++)
        isGroupAdded[group] = 0;
    for (step = 0; step < path->m_count - 1; step++) {
        for (iterator.m_index = 0; iterator.m_index < path->m_steps[step].m_count && (fe = path->m_steps[step].m_areas[iterator.m_index], 1); iterator.m_index++) {
            for (index = 0; index < groupCount; index++) {
                group = layerGroupNumber(index);
                if (isGroupAdded[group] == 1)
                    continue;
                if (areLayersConnected(fe, &path->m_steps[step + 1], group))
                    continue;
                if (isGroupAdded[group])
                    continue;
                {
                    register int spare __asm__("macl");
                    __asm__ volatile("" : "=r"(spare));
                    __asm__ volatile("" : "=r"(spare));
                }
                dbmTrace(0, s_addLayer, group, generalViews(), fe, describeFes(&path->m_steps[step + 1], text, TEXT_SIZE));
                isGroupAdded[group] = 1;
            }
        }
    }
    for (fe = 0; fe < s_dbmHeader->m_feCount; fe++) {
        group = groupIndex(fe);
        if (isGroupAdded[group] == 1)
            addVirtualLayer(fe, 4, views, loadedViews);
    }
    return 0;
}
