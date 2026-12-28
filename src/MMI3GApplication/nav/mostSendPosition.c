/* cflags: -gcc=3.4 -std=gnu99 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-omit-frame-pointer -Isrc/MMI3GApplication/nav -Isrc/MMI3GApplication/tmc */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 memset=0x0804b7cc .LC0=0x09a22d44 */
#include "mmiMostOrder.h"

enum { POSITION_RESULT = 805, NO_NAME = 0x3ffff, NAME_SIZE = 224 };
enum { ENTRY_COUNTRY = 1, ENTRY_CITY = 2, ENTRY_STREET = 3, ENTRY_SPEED = 382 };
enum { POSITION_VALID = 1, POSITION_ESTIMATED = 2 };

typedef struct SNameLanguages {
    int m_first;
    int m_second;
} SNameLanguages;

typedef struct SNameSelection {
    SNameLanguages m_name;
    SNameLanguages m_other;
    int m_city;
    int m_20[7];
} SNameSelection;

typedef struct SDatabaseStatus {
    int m_0[61];
    short m_area;
    short m_246;
    int m_248[32];
} SDatabaseStatus;

extern const char s_file[] __asm__("s_09a22e24");
extern const char s_noResult[] __asm__("s_09a22e90");
extern const char s_separator[] __asm__("s_09a22ea8");
extern const char s_line[] __asm__("s_09a22eac");
extern const char s_noPosition[] __asm__("s_09a22f28");

short readCurrentPosition(int *segment, STmcPosition *position, int caller, int timeout) __asm__("FUN_08eabf00");
int guidanceLanguage(void) __asm__("FUN_08edb268");
void clearSelection(SNameSelection *selection) __asm__("FUN_08edcecc");
void selectNameLanguages(SNameLanguages *languages, int kind, int language) __asm__("FUN_08edcf18");
int streetNameFromId(const SNameLanguages *languages, char *name, int size, int street, const char *separator,
    SNameSelection *selection) __asm__("FUN_08edd7e0");
int isValidId(int id) __asm__("FUN_08282790");
int parentName(int name, int level, int language, int flags) __asm__("FUN_08eda128");
int readFullName(int name, char *text) __asm__("FUN_08279de8");
int areaOfBlock(unsigned block) __asm__("FUN_08ea44f4");
int countryOfArea(int area) __asm__("FUN_0827e02c");
const char *countryName(int country, int language) __asm__("FUN_08281d90");
void readStatus(SDatabaseStatus *status) __asm__("FUN_08ebcaa8");
int readSpeedText(const int *way, int count, STmcPosition position, int range, char *text, int size) __asm__("FUN_08edb030");
int mostSetEntry(SMostLocation *location, const char *text, int value, int kind) __asm__("FUN_08ef2d04");
int mostSetGeoPosition(SMostLocation *location, const STmcPosition *position) __asm__("FUN_08ef2dd4");

int mostSendPosition(SMostOwner *owner) __asm__("FUN_0939d7d0");

static inline int hasFlag(unsigned flags, int bit)
{
    return (flags >> bit) & 1;
}

static inline void setCountry(SMostContext *context, SMostLocation *location, int area)
{
    int country = countryOfArea(area);
    if (country) {
        const char *name = countryName(country, context->m_0);
        if (name)
            mostSetEntry(location, name, 0, ENTRY_COUNTRY);
    }
}

int mostSendPosition(SMostOwner *owner)
{
    int rc = 0;
    SMostContext *context = owner->m_context;
    STmcPosition position = tmcNoPosition;
    __asm__("" : "+r"(rc));
    int segment = 0;
    int city = NO_NAME;
    SNameSelection selection;
    char street[NAME_SIZE] = "";
    char cityName[NAME_SIZE] = "";
    SDatabaseStatus status;
    char speed[NAME_SIZE];
    clearSelection(&selection);
    SMostOrder *result = mostOpenResult(owner);
    if (!result) {
        navTrace(&mostError, s_file, 91, s_noResult);
        return -4;
    }
    result->m_id = context->m_order->m_id;
    result->m_type = POSITION_RESULT;
    SMostLocation *location = (SMostLocation *)result->m_data;
    location->m_entries[0].m_kind = rc;
    int flags = readCurrentPosition(&segment, &position, 0, 50);
    if (flags) {
        if (segment) {
            SNameLanguages languages;
            selectNameLanguages(&languages, 2, guidanceLanguage());
            if (streetNameFromId(&languages, street, NAME_SIZE, segment, s_separator, &selection)) {
                navTrace(&mostNotice, s_line, 104, -1);
                street[0] = rc;
            }
        }
        if (isValidId(selection.m_city))
            city = parentName(selection.m_city, 8, guidanceLanguage(), 1);
        if (segment)
            setCountry(context, location, areaOfBlock((unsigned)segment >> 16));
        if (isValidId(city)) {
            rc = readFullName(city, cityName);
            if (rc) {
                navTrace(&mostWarning, s_line, 125, city);
                cityName[0] = 0;
            }
            mostSetEntry(location, cityName, 0, ENTRY_CITY);
        }
        if (street[0])
            mostSetEntry(location, street, 0, ENTRY_STREET);
        if (!segment && (position.m_x || position.m_y)) {
            readStatus(&status);
            setCountry(context, location, status.m_area);
        }
        if ((hasFlag(flags, 1) && (position.m_x || position.m_y)) || (flags & POSITION_VALID)) {
            mostSetGeoPosition(location, &position);
            int hasSpeed = (rc = readSpeedText(&segment, 1, position, 500, speed, NAME_SIZE)) == 0 && speed[0];
            if (hasSpeed)
                mostSetEntry(location, speed, 0, ENTRY_SPEED);
        }
    } else {
        navTrace(&mostWarning, s_noPosition);
    }
    mostSendResult(owner);
    return 0;
}
