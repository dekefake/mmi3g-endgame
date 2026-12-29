/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/nav */
/* asmtree-syms: strlen=0x0804cc08 */
#include "rgTrace.h"

enum { NAME_STREET = 11, NAME_CROSSING = 10, STREET_TEXT_SIZE = 223, ANGLE_UNKNOWN = 999 };

struct SPoint {
    int m_x;
    int m_y;
};

struct SPathIterator {
    int m_0;
    int m_ways[64];
    int m_count;
    int m_position;
};

struct SRouteFilter {
    int m_0[4];
};

struct SMostText {
    int m_0[3];
    char m_text[128];
};

extern STraceChannel traceMmiError __asm__("d_09d2aa68");
extern STraceChannel traceMmiWarning __asm__("d_09d2aa58");
extern char *cdmBuffer __asm__("d_09a5c0d8");
extern int cdmUsed __asm__("d_09a5c0d4");
extern const char s_noNameType[] __asm__("s_09918e48");
extern const char s_isStreet[] __asm__("s_09918e68");
extern const char s_isCrossing[] __asm__("s_09918e74");
extern const char s_noTwids[] __asm__("s_09919d44");
extern const char s_noVias[] __asm__("s_09919d94");
extern const char s_routeNameFormat[] __asm__("d_09919b28");

extern "C" unsigned strlen(const char *text);
int convertCoordinates(int format, int longitude, int latitude, int targetFormat, int *x, int *y) __asm__("FUN_08e81000");
int xacIsNameId(unsigned id) __asm__("FUN_08282790");
int readNameLevel(unsigned name, int *level) __asm__("FUN_0827a0f0");
int formatText(char *text, unsigned size, const char *format, ...) __asm__("FUN_08e85840");
int initRouteFilter(SRouteFilter *filter) __asm__("FUN_08ef6428");
int readTwids(const char *data, int size, const SRouteFilter *filter, void *add, void *target) __asm__("FUN_0938e450");
int readPage(const char *data, int size, const SRouteFilter *filter, void *add, void *target) __asm__("FUN_0938e60c");

int nextWay(SPathIterator *iterator, int *way) __asm__("FUN_08ed775c");
int toScreen(const SPoint *point, int *x, int *y) __asm__("FUN_08ed8134");
int toHeading(int angle) __asm__("FUN_08ed81d8");
int isStreetName(unsigned name) __asm__("FUN_08ed8b7c");
int isCrossingName(unsigned name) __asm__("FUN_08ed9bf4");
int checkMounting(short yaw, short pitch) __asm__("FUN_08ee0664");
int setStreetText(void *search, const char *text, const char **street, int *size) __asm__("FUN_08ef2a6c");
int mostIsStreet(int name) __asm__("FUN_08ef3034");
int mostIsCrossing(int name) __asm__("FUN_08ef30f8");
int readRouteName(const char *const *name, SMostText *text) __asm__("FUN_08ef67d0");
int readWays(void *add, void *ways) __asm__("FUN_08ef7040");
int readVias(void *add, void *areas) __asm__("FUN_08ef70b0");
int mapHeading(int heading) __asm__("FUN_08f31bfc");

int nextWay(SPathIterator *iterator, int *way)
{
    if (iterator->m_position < 0)
        return 0;
    iterator->m_position++;
    if (iterator->m_position >= iterator->m_count) {
        iterator->m_position = -1;
        return 0;
    }
    *way = iterator->m_ways[iterator->m_position];
    return 1;
}

int toScreen(const SPoint *point, int *x, int *y)
{
    return convertCoordinates(3, point->m_x, point->m_y, 5, x, y);
}

int toHeading(int angle)
{
    int heading = (angle * 45 + 2896) >> 5;
    if (heading > 359)
        heading = (short)(heading - 360);
    return heading;
}

int isStreetName(unsigned name)
{
    int level;
    if (!xacIsNameId(name))
        return 0;
    if (readNameLevel(name, &level) == -1)
        return 0;
    return level == NAME_STREET;
}

int isCrossingName(unsigned name)
{
    int level;
    if (readNameLevel(name, &level) == 0 && level == NAME_CROSSING)
        return 1;
    return 0;
}

int checkMounting(short yaw, short pitch)
{
    if (yaw == ANGLE_UNKNOWN)
        return -11;
    if (yaw < -60 || yaw > 60)
        return -12;
    if (pitch == ANGLE_UNKNOWN)
        return -11;
    if (pitch < -180 || pitch > 180)
        return -12;
    return 0;
}

int setStreetText(void *, const char *text, const char **street, int *size)
{
    *street = text;
    int length = text ? strlen(text) : 0;
    *size = length;
    if (length > STREET_TEXT_SIZE)
        *size = STREET_TEXT_SIZE;
    return length;
}

int mostIsStreet(int name)
{
    int level;
    if (!xacIsNameId(name))
        return 0;
    if (readNameLevel(name, &level) == -1) {
        rgTrace(&traceMmiError, s_noNameType, s_isStreet, name);
        return 0;
    }
    return level == NAME_STREET;
}

int mostIsCrossing(int name)
{
    int level;
    if (!xacIsNameId(name))
        return 0;
    if (readNameLevel(name, &level) == -1) {
        rgTrace(&traceMmiError, s_noNameType, s_isCrossing, name);
        return 0;
    }
    return level == NAME_CROSSING;
}

int readRouteName(const char *const *name, SMostText *text)
{
    return formatText(text->m_text, sizeof(text->m_text), s_routeNameFormat, *name) + 1;
}

int readWays(void *add, void *ways)
{
    SRouteFilter filter;
    if (initRouteFilter(&filter))
        return -1;
    if (!readTwids(cdmBuffer, cdmUsed, &filter, add, ways))
        return 0;
    rgTrace(&traceMmiWarning, s_noTwids);
    return -1;
}

int readVias(void *add, void *areas)
{
    SRouteFilter filter;
    if (initRouteFilter(&filter))
        return -3;
    if (!readPage(cdmBuffer, cdmUsed, &filter, add, areas))
        return 0;
    rgTrace(&traceMmiWarning, s_noVias);
    return -1;
}

int mapHeading(int heading)
{
    heading -= 90;
    if (heading < 0)
        heading += 360;
    return heading;
}

int hasSpecialCriterion() __asm__("FUN_08ef6fe4");

int hasSpecialCriterion()
{
    return 0;
}

struct SMostLocationEntry;

struct SMostDestination {
    char m_unused0[128];
    char m_128;
};

const char *mostFindEntry(char *, int, const SMostLocationEntry **, const SMostLocationEntry **) __asm__("FUN_08ef2b00");
const char *mostFindDestinationEntry(SMostDestination *destination, int kind, const SMostLocationEntry **entry, const SMostLocationEntry **addition) __asm__("FUN_08ef2b90");

const char *mostFindDestinationEntry(SMostDestination *destination, int kind, const SMostLocationEntry **entry, const SMostLocationEntry **addition)
{
    return mostFindEntry(&destination->m_128, kind, entry, addition);
}
