/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls */
#include "xacTrace.h"

typedef struct {
    int m_country;
    int m_index;
} SXacCountryIterator;

extern char g_countryValidMutex[] __asm__("d_0945aef4");
extern char g_shortNameMutex[] __asm__("d_0945afa0");
extern char g_firstCountryMutex[] __asm__("d_0945b000");
extern char g_nextCountryMutex[] __asm__("d_0945b02c");

const char *xacCountryTable(void) __asm__("FUN_08285d4c");
int xacCountCountries(const char *table) __asm__("FUN_08285d9c");
int xacFollowingCountry(const char *table, int country) __asm__("FUN_082862c8");
int xacIsCountryTextValid(const SXacCountryIterator *iterator, int *valid) __asm__("FUN_08285e70");
void xacGetCountryCode(const char *table, int country, char *code) __asm__("FUN_082860f0");

int xacGetCountry(const int *country, int *value) __asm__("FUN_08285cb4");
int xacGetIteratorCountry(const int *iterator, int *country) __asm__("FUN_08285d0e");
int xacIsCountryValid(const int *iterator, int *valid) __asm__("FUN_08285dbc");
int xacNextCountryText(SXacCountryIterator *iterator) __asm__("FUN_08285f04");
int xacGetCountryShortName(const int *country, char *name) __asm__("FUN_0828613c");
int xacFirstCountry(int *iterator) __asm__("FUN_08286330");
int xacNextCountry(int *iterator) __asm__("FUN_08286384");
int xacToByte(const char *character, char *byte) __asm__("FUN_082864cc");

int xacGetCountry(const int *country, int *value)
{
    if (!country || !value)
        return -1;
    *value = *country;
    return 0;
}

int xacGetIteratorCountry(const int *iterator, int *country)
{
    if (!country || !iterator)
        return -1;
    *country = *iterator;
    return 0;
}

int xacIsCountryValid(const int *iterator, int *valid)
{
    if (!iterator || !valid)
        return -1;
    xacLock(g_countryValidMutex);
    *valid = *iterator < xacCountCountries(xacCountryTable());
    xacUnlock(g_countryValidMutex, 679);
    return 0;
}

int xacNextCountryText(SXacCountryIterator *iterator)
{
    int valid;
    if (!iterator)
        return -1;
    valid = 0;
    xacIsCountryTextValid(iterator, &valid);
    if (valid)
        iterator->m_index++;
    return 0;
}

int xacGetCountryShortName(const int *country, char *name)
{
    if (!country)
        return -1;
    xacLock(g_shortNameMutex);
    xacGetCountryCode(xacCountryTable(), *country, name);
    xacUnlock(g_shortNameMutex, 278);
    return 0;
}

int xacFirstCountry(int *iterator)
{
    if (!iterator)
        return -1;
    xacLock(g_firstCountryMutex);
    *iterator = xacFollowingCountry(xacCountryTable(), 0);
    xacUnlock(g_firstCountryMutex, 660);
    return 0;
}

int xacNextCountry(int *iterator)
{
    int result;
    const char *table;
    if (!iterator)
        return -1;
    result = 0;
    xacLock(g_nextCountryMutex);
    table = xacCountryTable();
    if (*iterator < xacCountCountries(table))
        *iterator = xacFollowingCountry(table, *iterator);
    else
        result = -1;
    xacUnlock(g_nextCountryMutex, 643);
    return result;
}

int xacToByte(const char *character, char *byte)
{
    if (!character || !byte)
        return -1;
    *byte = character[1];
    return 0;
}
