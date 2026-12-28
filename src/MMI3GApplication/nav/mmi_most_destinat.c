/* cflags: -gcc=3.4 -std=gnu99 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -Isrc/MMI3GApplication/nav -Isrc/MMI3GApplication/tmc */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 strchr=0x0804ce00 strcmp=0x0804bcd4 */
#include "mmiMostLocin.h"

enum { NAME_SIZE = 224, ANY_NAME = 0x3ffff };

typedef struct SMostLinkAttributes {
    STmcPosition m_position;
    int m_12[14];
} SMostLinkAttributes;

typedef struct SMostWays {
    void *m_vectors;
    int m_amount;
} SMostWays;

typedef struct SMostStart {
    int m_0[3];
    int m_segment;
    STmcPosition m_position;
} SMostStart;

extern const char s_file[] __asm__("s_09918dc0");
extern const char s_setFailed[] __asm__("s_09918e84");
extern const char s_found[] __asm__("s_09918e9c");
extern const char s_notFound[] __asm__("s_09918ebc");
extern const char s_isDifferent[] __asm__("s_09918edc");
extern const char s_addFailed[] __asm__("s_09918f04");
extern const char s_expandFailed[] __asm__("s_09918f24");

int strcmp(const char *first, const char *second);
char *strchr(const char *text, int character);
int readLocation(SMostLocin *locin, const char *name, const char *expanded) __asm__("FUN_0938fc38");
int getRefinedText(const SMostLocin *locin, char *text, int size) __asm__("FUN_0938fca0");
int readStart(SMostStart **start) __asm__("FUN_08ef7120");
int xacFirstAttribute(unsigned segment, unsigned direction, SMostLinkAttributes *attributes) __asm__("FUN_082731a4");
int addWay(SMostWays *ways, unsigned segment) __asm__("FUN_08ece6dc");
int addExpandedWay(SMostWays *ways, unsigned segment) __asm__("FUN_08eceab8");

int mostSelectName(SMostLocin *locin, const char *name, const char *expanded, int *id) __asm__("FUN_08ef3154");
int mostFindName(SMostOwner *owner, const char *name, const char *expanded, int *id, int mode) __asm__("FUN_08ef32d4");
int mostAddVia(int x, int y, int radius, SMostAreas *areas) __asm__("FUN_08ef33d4");
int mostAddWay(int page, unsigned link, int isSimple, SMostWays *ways) __asm__("FUN_08ef3440");

static inline int getCurrentId(const SMostLocin *locin)
{
    int id = ANY_NAME;
    if (locin->m_current >= 0)
        id = locin->m_ids[locin->m_current];
    return id;
}

int mostSelectName(SMostLocin *locin, const char *name, const char *expanded, int *id)
{
    char text[NAME_SIZE];
    int result = -1;
    if (!locin) {
        navTrace(&mostError, s_file, 825, -100);
        return -100;
    }
    if (!name) {
        navTrace(&mostError, s_file, 826, -101);
        return -101;
    }
    if (readLocation(locin, name, expanded)) {
        navTrace(&mostDebug, s_setFailed, name);
        navTrace(&mostWarning, s_file, 834, -1);
        return -1;
    }
    navTrace(&mostDebug, s_found, name, locin->m_amount);
    if (getRefinedText(locin, text, sizeof text) <= 0) {
        navTrace(&mostDebug, s_notFound, name);
        navTrace(&mostWarning, s_file, 845, -2);
        return -2;
    }
    if (strcmp(name, text)) {
        navTrace(&mostDebug, s_isDifferent, name, text);
        return 0;
    }
    if (expanded && locin->m_expand) {
        if (locin->m_expand(locin, getCurrentId(locin), text, sizeof text)) {
            navTrace(&mostWarning, s_file, 856, -3);
            return -3;
        }
        if (strcmp(expanded, text))
            return 0;
        result = 1;
    }
    if (strchr(name, '['))
        result = 1;
    if (id)
        *id = getCurrentId(locin);
    return result < 0 ? locin->m_amount : result;
}

int mostFindName(SMostOwner *owner, const char *name, const char *expanded, int *id, int mode)
{
    SMostLocin locin;
    int result = 0;
    if (mostInitLocin(&owner->m_context->m_location, owner->m_context->m_2988, &locin, mode)) {
        navTrace(&mostError, s_file, 923, -100);
        return -100;
    }
    if (mostSelectName(&locin, name, expanded, id) <= 0) {
        navTrace(&mostWarning, s_file, 925, -1);
        result = -1;
    }
    mostCloseLocin(&locin);
    return result;
}

int mostAddVia(int x, int y, int radius, SMostAreas *areas)
{
    int index = areas->m_amount;
    if (index > 8)
        return -1;
    areas->m_amount++;
    SMostArea *area = &areas->m_areas[index];
    int *id = &area->m_id;
    *id = -1;
    area->m_first = tmcNoPosition;
    area->m_second = tmcNoPosition;
    area->m_name[0] = 0;
    area->m_first.m_x = x;
    area->m_first.m_y = y;
    area->m_radius = radius;
    area->m_kind = 4;
    return 0;
}

int mostAddWay(int page, unsigned link, int isSimple, SMostWays *ways)
{
    SMostLinkAttributes attributes;
    SMostStart *start;
    unsigned segment = page << 16 | (link & 0x7ffe);
    if (link & 1)
        segment |= 1;
    if (!ways->m_amount) {
        readStart(&start);
        if (start) {
            start->m_segment = segment;
            if (xacFirstAttribute(segment & 0xffff7ffe, segment & 1, &attributes) != -1)
                start->m_position = attributes.m_position;
        }
    }
    if (isSimple) {
        if (addWay(ways, segment)) {
            navTrace(&mostNotice, s_addFailed);
            return -1;
        }
    } else {
        if (addExpandedWay(ways, segment)) {
            navTrace(&mostNotice, s_expandFailed);
            return -1;
        }
    }
    ways->m_amount++;
    return 0;
}
