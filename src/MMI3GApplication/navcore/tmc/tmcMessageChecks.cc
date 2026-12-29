/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/tmc */
#include "tmcTrace.h"

struct TmcLocationName {
    int m_0[11];
    short m_class;
    short m_type;
};

struct TmcMessageData {
    int m_0[4];
    unsigned short m_location;
    short m_extent;
    unsigned m_quantifiers;
    unsigned m_events;
};

struct STmcTableRecord {
    char m_0[7];
    char m_isValid;
    int m_8;
    int m_left;
    int m_bottom;
    int m_right;
    int m_top;
};

struct STmcPosition {
    int m_x;
    int m_y;
};

struct TmcLocation {
    int m_0[10];
};

struct CTmcAmericanTables {
    int m_0;
    unsigned char m_countries[64];
};

enum { TMC_LABEL_COUNT = 15, TMC_METRIC_SI = 1, TMC_METRIC_IMPERIAL = 2, TMC_CLASS_AREA = 1, TMC_CLASS_POINT = 3 };

extern const char s_unknownLabel[] __asm__("s_0942848c");
extern const signed char labelSizes[] __asm__("d_09428aa4");
extern unsigned freeScoutJobs __asm__("d_09c8c178");
extern const char s_metricSI[] __asm__("d_09430064");
extern const char s_metricImperial[] __asm__("s_09430068");
extern const char s_metricUnknown[] __asm__("s_09430074");

int magnitude(int value) __asm__("FUN_08049574");
int tmcReadLocation(unsigned country, unsigned table, unsigned location, TmcLocation *data) __asm__("FUN_0824d7f0");
int tmcTableLanguage(int country, int table, char *text, int *area) __asm__("FUN_08255e9c");
CTmcAmericanTables *tmcAmericanTables() __asm__("FUN_082617f4");
const char *tmcTextTable() __asm__("FUN_08263fb0");
int getXacResourceLength(const char *data, int key, unsigned short *depth) __asm__("FUN_08ea2e00");

int tmcScoutJobCount() __asm__("FUN_0824b0d8");
int tmcIsNearRoute(int country, int table, unsigned location) __asm__("FUN_0824da38");
int tmcIsNamedPoint(const TmcLocationName *name, int withJunctions) __asm__("FUN_0824e0ac");
int tmcHasQuantifier(const TmcMessageData *message) __asm__("FUN_08250954");
int tmcIsEmptyMessage(const TmcMessageData *message) __asm__("FUN_08250d54");
int tmcLabelSize(unsigned label, int, int, int event) __asm__("FUN_08250ec8");
int tmcTableKind(int country, int table) __asm__("FUN_08255fd8");
int tmcIsNewer(int time, int newTime) __asm__("FUN_0825635c");
int tmcTableCountry(int table) __asm__("FUN_082618c0");
int tmcTextSize(int id) __asm__("FUN_08264030");
int tmcIsNear(const STmcTableRecord *record, const STmcPosition *position, int distance) __asm__("FUN_08264d4c");
const char *metricName(void *decoder, int metric) __asm__("FUN_08268470");

int tmcScoutJobCount()
{
    return freeScoutJobs < 250;
}

int tmcIsNearRoute(int country, int table, unsigned location)
{
    TmcLocation data;
    if (location == 65533 || location == 65534)
        return 1;
    return tmcReadLocation(country, table, location, &data) == 0;
}

int tmcIsNamedPoint(const TmcLocationName *name, int withJunctions)
{
    if (name->m_class == TMC_CLASS_AREA && name->m_type > 7)
        return 1;
    if (withJunctions && name->m_class == TMC_CLASS_POINT)
        return 1;
    return 0;
}

int tmcHasQuantifier(const TmcMessageData *message)
{
    return (message->m_quantifiers & 0x300) != 0;
}

int tmcIsEmptyMessage(const TmcMessageData *message)
{
    if (!message->m_location)
        return 1;
    if (!(message->m_events & 0x7fffffff))
        return 1;
    return tmcHasQuantifier(message) == 0;
}

int tmcLabelSize(unsigned label, int, int, int event)
{
    if (label >= TMC_LABEL_COUNT) {
        navTrace(&tmcProblem, s_unknownLabel, label, event);
        return -1;
    }
    return labelSizes[label];
}

int tmcTableKind(int country, int table)
{
    int area;
    if (!tmcTableLanguage(country, table, 0, &area))
        return 0;
    return area;
}

int tmcIsNewer(int time, int newTime)
{
    return magnitude(newTime) > magnitude(time);
}

int tmcTableCountry(int table)
{
    CTmcAmericanTables *tables = tmcAmericanTables();
    if (table < 1 || table > 63)
        return 0;
    return tables->m_countries[table];
}

int tmcTextSize(int id)
{
    int length = getXacResourceLength(tmcTextTable(), id, 0);
    return length > 0 ? length - 1 : length;
}

int tmcIsNear(const STmcTableRecord *record, const STmcPosition *position, int distance)
{
    if (!record->m_isValid)
        return 0;
    if (!position->m_x && !position->m_y)
        return 0;
    if (record->m_left - distance <= position->m_x && record->m_right + distance >= position->m_x
        && record->m_bottom - distance <= position->m_y && record->m_top + distance >= position->m_y)
        return 1;
    return 0;
}

const char *metricName(void *, int metric)
{
    if (metric == TMC_METRIC_SI)
        return s_metricSI;
    if (metric == TMC_METRIC_IMPERIAL)
        return s_metricImperial;
    return s_metricUnknown;
}

void tmcReleaseScout() __asm__("FUN_0824b030");
void tmcScoutPowerUp() __asm__("FUN_0824b0c4");

void tmcScoutPowerUp()
{
    tmcReleaseScout();
}

void tmcSetRegionTime(int region, int time, int local, int zone) __asm__("FUN_082511d8");

void tmcSetRegionTime(int region, int time, int local, int zone)
{
}
