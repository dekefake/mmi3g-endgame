/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN11CHBParaBool3setEi=0x0809e690 */
#include "CHBLogFuncBase.h"
#include "CHBParaBool.h"
#include "CHBParaNumber.h"
#include "CHBParaStream.h"

#pragma interface

class CNavExUserInterfaceLanguageFunction {
public:
    int setLanguage(unsigned char language) __asm__("FUN_08df7030");
    int setRegion(unsigned char region) __asm__("FUN_08df7088");
    int setVariant(unsigned short variant) __asm__("FUN_08df70e0");
    int setState(unsigned char state) __asm__("FUN_08df7138");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_language;
    CHBParaNumber m_region;
    CHBParaNumber m_variant;
    CHBParaNumber m_state;
};

int CNavExUserInterfaceLanguageFunction::setLanguage(unsigned char language)
{
    int isAdded = 0;
    if (m_language.set(language)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavExUserInterfaceLanguageFunction::setRegion(unsigned char region)
{
    int isAdded = 0;
    if (m_region.set(region)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavExUserInterfaceLanguageFunction::setVariant(unsigned short variant)
{
    int isAdded = 0;
    if (m_variant.set(variant)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavExUserInterfaceLanguageFunction::setState(unsigned char state)
{
    int isAdded = 0;
    if (m_state.set(state)) {
        if (!m_mask.isSet(3)) {
            m_mask.set(3);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CNavExDatabaseLanguageFunction {
public:
    int setLanguage(unsigned char language) __asm__("FUN_08df75e4");
    int setRegion(unsigned char region) __asm__("FUN_08df763c");
    int setVariant(unsigned short variant) __asm__("FUN_08df7694");
    int setState(unsigned char state) __asm__("FUN_08df76ec");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_language;
    CHBParaNumber m_region;
    CHBParaNumber m_variant;
    CHBParaNumber m_state;
};

int CNavExDatabaseLanguageFunction::setLanguage(unsigned char language)
{
    int isAdded = 0;
    if (m_language.set(language)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavExDatabaseLanguageFunction::setRegion(unsigned char region)
{
    int isAdded = 0;
    if (m_region.set(region)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavExDatabaseLanguageFunction::setVariant(unsigned short variant)
{
    int isAdded = 0;
    if (m_variant.set(variant)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavExDatabaseLanguageFunction::setState(unsigned char state)
{
    int isAdded = 0;
    if (m_state.set(state)) {
        if (!m_mask.isSet(3)) {
            m_mask.set(3);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CNavExDateTimeFunction {
public:
    int setMask(unsigned short mask) __asm__("FUN_08df9264");
    int setYear(unsigned short year) __asm__("FUN_08df92bc");
    int setMonth(unsigned char month) __asm__("FUN_08df9314");
    int setDay(unsigned char day) __asm__("FUN_08df936c");
    int setHour(unsigned char hour) __asm__("FUN_08df93c4");
    int setMinute(unsigned char minute) __asm__("FUN_08df941c");
    int setSecond(unsigned char second) __asm__("FUN_08df9474");
    int setZoneHours(signed char hours) __asm__("FUN_08df94cc");
    int setZoneMinutes(signed char minutes) __asm__("FUN_08df9524");
    int setDstHours(signed char hours) __asm__("FUN_08df957c");
    int setDstMinutes(signed char minutes) __asm__("FUN_08df95d4");
    int setOffsetHours(signed char hours) __asm__("FUN_08df962c");
    int setOffsetMinutes(signed char minutes) __asm__("FUN_08df9684");
    int setSource(unsigned char source) __asm__("FUN_08df96dc");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_maskValue;
    CHBParaNumber m_year;
    CHBParaNumber m_month;
    CHBParaNumber m_day;
    CHBParaNumber m_hour;
    CHBParaNumber m_minute;
    CHBParaNumber m_second;
    CHBParaNumber m_zoneHours;
    CHBParaNumber m_zoneMinutes;
    CHBParaNumber m_dstHours;
    CHBParaNumber m_dstMinutes;
    CHBParaNumber m_offsetHours;
    CHBParaNumber m_offsetMinutes;
    CHBParaNumber m_source;
};

int CNavExDateTimeFunction::setMask(unsigned short mask)
{
    int isAdded = 0;
    if (m_maskValue.set(mask)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavExDateTimeFunction::setYear(unsigned short year)
{
    int isAdded = 0;
    if (m_year.set(year)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavExDateTimeFunction::setMonth(unsigned char month)
{
    int isAdded = 0;
    if (m_month.set(month)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavExDateTimeFunction::setDay(unsigned char day)
{
    int isAdded = 0;
    if (m_day.set(day)) {
        if (!m_mask.isSet(3)) {
            m_mask.set(3);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavExDateTimeFunction::setHour(unsigned char hour)
{
    int isAdded = 0;
    if (m_hour.set(hour)) {
        if (!m_mask.isSet(4)) {
            m_mask.set(4);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavExDateTimeFunction::setMinute(unsigned char minute)
{
    int isAdded = 0;
    if (m_minute.set(minute)) {
        if (!m_mask.isSet(5)) {
            m_mask.set(5);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavExDateTimeFunction::setSecond(unsigned char second)
{
    int isAdded = 0;
    if (m_second.set(second)) {
        if (!m_mask.isSet(6)) {
            m_mask.set(6);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavExDateTimeFunction::setZoneHours(signed char hours)
{
    int isAdded = 0;
    if (m_zoneHours.set(hours)) {
        if (!m_mask.isSet(7)) {
            m_mask.set(7);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavExDateTimeFunction::setZoneMinutes(signed char minutes)
{
    int isAdded = 0;
    if (m_zoneMinutes.set(minutes)) {
        if (!m_mask.isSet(8)) {
            m_mask.set(8);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavExDateTimeFunction::setDstHours(signed char hours)
{
    int isAdded = 0;
    if (m_dstHours.set(hours)) {
        if (!m_mask.isSet(9)) {
            m_mask.set(9);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavExDateTimeFunction::setDstMinutes(signed char minutes)
{
    int isAdded = 0;
    if (m_dstMinutes.set(minutes)) {
        if (!m_mask.isSet(10)) {
            m_mask.set(10);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavExDateTimeFunction::setOffsetHours(signed char hours)
{
    int isAdded = 0;
    if (m_offsetHours.set(hours)) {
        if (!m_mask.isSet(11)) {
            m_mask.set(11);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavExDateTimeFunction::setOffsetMinutes(signed char minutes)
{
    int isAdded = 0;
    if (m_offsetMinutes.set(minutes)) {
        if (!m_mask.isSet(12)) {
            m_mask.set(12);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavExDateTimeFunction::setSource(unsigned char source)
{
    int isAdded = 0;
    if (m_source.set(source)) {
        if (!m_mask.isSet(13)) {
            m_mask.set(13);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CNavExSelectionCriteriaFunction {
public:
    int setCriteria(const CHBMessageStream &criteria) __asm__("FUN_08dfcf0c");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[168];
    CHBParaStream m_criteria;
};

int CNavExSelectionCriteriaFunction::setCriteria(const CHBMessageStream &criteria)
{
    int isChanged = 0;
    if (m_criteria.setValueStream(&criteria)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CNavExLocationDescriptionTransformFunction {
public:
    int setLocation(const CHBMessageStream &location) __asm__("FUN_08dfd34c");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[100];
    CHBParaStream m_location;
};

int CNavExLocationDescriptionTransformFunction::setLocation(const CHBMessageStream &location)
{
    int isChanged = 0;
    if (m_location.setValueStream(&location)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CNavExValueCountFunction {
public:
    int setCount(unsigned count) __asm__("FUN_08dfd894");
    int setState(int state) __asm__("FUN_08dfd8ec");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[168];
    CHBParaNumber m_count;
    CHBParaBool m_state;
};

int CNavExValueCountFunction::setCount(unsigned count)
{
    int isChanged = 0;
    if (m_count.set(count)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

int CNavExValueCountFunction::setState(int state)
{
    int isChanged = 0;
    if (m_state.set(state)) {
        isChanged = 1;
        if (!m_mask.isSet(1))
            m_mask.set(1);
    }
    return isChanged;
}

class CNavExValueListFunction {
public:
    int setState(unsigned char state) __asm__("FUN_08dfdf4c");
    int setStart(int start) __asm__("FUN_08dfdfa4");
    int setValues(const CHBMessageStream &values) __asm__("FUN_08dfe000");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[168];
    CHBParaNumber m_state;
    CHBParaNumber m_start;
    CHBParaStream m_values;
};

int CNavExValueListFunction::setState(unsigned char state)
{
    int isChanged = 0;
    if (m_state.set(state)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

int CNavExValueListFunction::setStart(int start)
{
    int isChanged = 0;
    if (m_start.set((unsigned char)start)) {
        isChanged = 1;
        if (!m_mask.isSet(1))
            m_mask.set(1);
    }
    return isChanged;
}

int CNavExValueListFunction::setValues(const CHBMessageStream &values)
{
    int isChanged = 0;
    if (m_values.setValueStream(&values)) {
        isChanged = 1;
        if (!m_mask.isSet(2))
            m_mask.set(2);
    }
    return isChanged;
}

class CNavExValueSpellFunction {
public:
    int setCount(int count) __asm__("FUN_08dfe824");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[264];
    CHBParaBool m_count;
};

int CNavExValueSpellFunction::setCount(int count)
{
    int isChanged = 0;
    if (m_count.set(count)) {
        isChanged = 1;
        if (!m_mask.isSet(2))
            m_mask.set(2);
    }
    return isChanged;
}

class CNavExValueDetailFunction {
public:
    int setDetail(const CHBMessageStream &detail) __asm__("FUN_08dfee30");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[168];
    CHBParaStream m_detail;
};

int CNavExValueDetailFunction::setDetail(const CHBMessageStream &detail)
{
    int isChanged = 0;
    if (m_detail.setValueStream(&detail)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CNavExValueListStatusFunction {
public:
    int setState(int state) __asm__("FUN_08dff5a4");
    int setType(int type) __asm__("FUN_08dff5fc");
    int setStart(int start) __asm__("FUN_08dff654");
    int setCount(int count) __asm__("FUN_08dff6ac");
    int setEntries(const CHBMessageStream &entries) __asm__("FUN_08dff704");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_state;
    CHBParaNumber m_type;
    CHBParaNumber m_start;
    CHBParaNumber m_count;
    CHBParaStream m_entries;
};

int CNavExValueListStatusFunction::setState(int state)
{
    int isAdded = 0;
    if (m_state.set(state)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavExValueListStatusFunction::setType(int type)
{
    int isAdded = 0;
    if (m_type.set(type)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavExValueListStatusFunction::setStart(int start)
{
    int isAdded = 0;
    if (m_start.set(start)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavExValueListStatusFunction::setCount(int count)
{
    int isAdded = 0;
    if (m_count.set(count)) {
        if (!m_mask.isSet(3)) {
            m_mask.set(3);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavExValueListStatusFunction::setEntries(const CHBMessageStream &entries)
{
    int isAdded = 0;
    if (m_entries.setValueStream(&entries)) {
        if (!m_mask.isSet(4)) {
            m_mask.set(4);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CNavExTripDefinitionFunction {
public:
    int setTrip(const CHBMessageStream &trip) __asm__("FUN_08e00610");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[100];
    CHBParaStream m_trip;
};

int CNavExTripDefinitionFunction::setTrip(const CHBMessageStream &trip)
{
    int isChanged = 0;
    if (m_trip.setValueStream(&trip)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CNavExDeviationSegmentsFunction {
public:
    int setRouteHandle(unsigned short routeHandle) __asm__("FUN_08e016c0");
    int setSegments(const CHBMessageStream &segments) __asm__("FUN_08e01718");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaNumber m_routeHandle;
    CHBParaStream m_segments;
};

int CNavExDeviationSegmentsFunction::setRouteHandle(unsigned short routeHandle)
{
    int isChanged = 0;
    if (m_routeHandle.set(routeHandle)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

int CNavExDeviationSegmentsFunction::setSegments(const CHBMessageStream &segments)
{
    int isChanged = 0;
    if (m_segments.setValueStream(&segments)) {
        isChanged = 1;
        if (!m_mask.isSet(1))
            m_mask.set(1);
    }
    return isChanged;
}

class CNavExSpeechLanguageFunction {
public:
    int setLanguage(unsigned char language) __asm__("FUN_08e06f40");
    int setRegion(unsigned char region) __asm__("FUN_08e06f98");
    int setVariant(unsigned short variant) __asm__("FUN_08e06ff0");
    int setState(unsigned char state) __asm__("FUN_08e07048");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_language;
    CHBParaNumber m_region;
    CHBParaNumber m_variant;
    CHBParaNumber m_state;
};

int CNavExSpeechLanguageFunction::setLanguage(unsigned char language)
{
    int isAdded = 0;
    if (m_language.set(language)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavExSpeechLanguageFunction::setRegion(unsigned char region)
{
    int isAdded = 0;
    if (m_region.set(region)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavExSpeechLanguageFunction::setVariant(unsigned short variant)
{
    int isAdded = 0;
    if (m_variant.set(variant)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavExSpeechLanguageFunction::setState(unsigned char state)
{
    int isAdded = 0;
    if (m_state.set(state)) {
        if (!m_mask.isSet(3)) {
            m_mask.set(3);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CNavExSpeechSpeakersFunction {
public:
    int setLanguage(unsigned char language) __asm__("FUN_08e07340");
    int setRegion(unsigned char region) __asm__("FUN_08e07398");
    int setVariant(unsigned short variant) __asm__("FUN_08e073f0");
    int setSpeakers(const CHBMessageStream &speakers) __asm__("FUN_08e07448");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_language;
    CHBParaNumber m_region;
    CHBParaNumber m_variant;
    CHBParaStream m_speakers;
};

int CNavExSpeechSpeakersFunction::setLanguage(unsigned char language)
{
    int isAdded = 0;
    if (m_language.set(language)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavExSpeechSpeakersFunction::setRegion(unsigned char region)
{
    int isAdded = 0;
    if (m_region.set(region)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavExSpeechSpeakersFunction::setVariant(unsigned short variant)
{
    int isAdded = 0;
    if (m_variant.set(variant)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavExSpeechSpeakersFunction::setSpeakers(const CHBMessageStream &speakers)
{
    int isAdded = 0;
    if (m_speakers.setValueStream(&speakers)) {
        if (!m_mask.isSet(3)) {
            m_mask.set(3);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CNavExBestMatchFunction {
public:
    int setState(unsigned char state) __asm__("FUN_08e08378");
    int setLocation(const CHBMessageStream &location) __asm__("FUN_08e083d0");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[100];
    CHBParaNumber m_state;
    char m_404[68];
    CHBParaStream m_location;
};

int CNavExBestMatchFunction::setState(unsigned char state)
{
    int isChanged = 0;
    if (m_state.set(state)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

int CNavExBestMatchFunction::setLocation(const CHBMessageStream &location)
{
    int isChanged = 0;
    if (m_location.setValueStream(&location)) {
        isChanged = 1;
        if (!m_mask.isSet(1))
            m_mask.set(1);
    }
    return isChanged;
}

class CNavExBestMatchPlusFunction {
public:
    int setStart(unsigned start) __asm__("FUN_08e08db4");
    int setCount(unsigned count) __asm__("FUN_08e08e0c");
    int setTotal(unsigned total) __asm__("FUN_08e08e64");
    int setType(unsigned type) __asm__("FUN_08e08ebc");
    int setState(unsigned char state) __asm__("FUN_08e08f14");
    int setMatches(const CHBMessageStream &matches) __asm__("FUN_08e08f6c");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[100];
    CHBParaNumber m_start;
    CHBParaNumber m_count;
    char m_428[164];
    CHBParaNumber m_total;
    CHBParaNumber m_type;
    CHBParaNumber m_state;
    CHBParaStream m_matches;
};

int CNavExBestMatchPlusFunction::setStart(unsigned start)
{
    int isChanged = 0;
    if (m_start.set(start)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

int CNavExBestMatchPlusFunction::setCount(unsigned count)
{
    int isChanged = 0;
    if (m_count.set(count)) {
        isChanged = 1;
        if (!m_mask.isSet(1))
            m_mask.set(1);
    }
    return isChanged;
}

int CNavExBestMatchPlusFunction::setTotal(unsigned total)
{
    int isChanged = 0;
    if (m_total.set(total)) {
        isChanged = 1;
        if (!m_mask.isSet(2))
            m_mask.set(2);
    }
    return isChanged;
}

int CNavExBestMatchPlusFunction::setType(unsigned type)
{
    int isChanged = 0;
    if (m_type.set(type)) {
        isChanged = 1;
        if (!m_mask.isSet(3))
            m_mask.set(3);
    }
    return isChanged;
}

int CNavExBestMatchPlusFunction::setState(unsigned char state)
{
    int isChanged = 0;
    if (m_state.set(state)) {
        isChanged = 1;
        if (!m_mask.isSet(4))
            m_mask.set(4);
    }
    return isChanged;
}

int CNavExBestMatchPlusFunction::setMatches(const CHBMessageStream &matches)
{
    int isChanged = 0;
    if (m_matches.setValueStream(&matches)) {
        isChanged = 1;
        if (!m_mask.isSet(5))
            m_mask.set(5);
    }
    return isChanged;
}

class CNavExWaypointListFunction {
public:
    int setState(int state) __asm__("FUN_08e0bc90");
    int setWaypoints(const CHBMessageStream &waypoints) __asm__("FUN_08e0bcec");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[216];
    CHBParaNumber m_state;
    CHBParaStream m_waypoints;
};

int CNavExWaypointListFunction::setState(int state)
{
    int isChanged = 0;
    if (m_state.set((unsigned char)state)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

int CNavExWaypointListFunction::setWaypoints(const CHBMessageStream &waypoints)
{
    int isChanged = 0;
    if (m_waypoints.setValueStream(&waypoints)) {
        isChanged = 1;
        if (!m_mask.isSet(1))
            m_mask.set(1);
    }
    return isChanged;
}

class CNavExWaypointNavigationFunction {
public:
    int setState(int state) __asm__("FUN_08e0d3fc");
    int setWaypoints(const CHBMessageStream &waypoints) __asm__("FUN_08e0d458");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[240];
    CHBParaNumber m_state;
    CHBParaStream m_waypoints;
};

int CNavExWaypointNavigationFunction::setState(int state)
{
    int isChanged = 0;
    if (m_state.set((unsigned char)state)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

int CNavExWaypointNavigationFunction::setWaypoints(const CHBMessageStream &waypoints)
{
    int isChanged = 0;
    if (m_waypoints.setValueStream(&waypoints)) {
        isChanged = 1;
        if (!m_mask.isSet(1))
            m_mask.set(1);
    }
    return isChanged;
}

class CNavExWaypointGuidanceDataFunction {
public:
    int setState(int state) __asm__("FUN_08e0d7dc");
    int setWaypoints(const CHBMessageStream &waypoints) __asm__("FUN_08e0d838");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[148];
    CHBParaNumber m_state;
    CHBParaStream m_waypoints;
};

int CNavExWaypointGuidanceDataFunction::setState(int state)
{
    int isChanged = 0;
    if (m_state.set((unsigned char)state)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

int CNavExWaypointGuidanceDataFunction::setWaypoints(const CHBMessageStream &waypoints)
{
    int isChanged = 0;
    if (m_waypoints.setValueStream(&waypoints)) {
        isChanged = 1;
        if (!m_mask.isSet(1))
            m_mask.set(1);
    }
    return isChanged;
}

class CNavExWaypointDestinationFunction {
public:
    int setDestination(const CHBMessageStream &destination) __asm__("FUN_08e0df54");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaStream m_destination;
};

int CNavExWaypointDestinationFunction::setDestination(const CHBMessageStream &destination)
{
    int isAdded = 0;
    if (m_destination.setValueStream(&destination)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CNavExWaypointInfoFunction {
public:
    int setDescription(const CHBMessageStream &description) __asm__("FUN_08e0f194");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[188];
    CHBParaStream m_description;
};

int CNavExWaypointInfoFunction::setDescription(const CHBMessageStream &description)
{
    int isAdded = 0;
    if (m_description.setValueStream(&description)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CNavExNextWaypointInfoFunction {
public:
    int setDescription(const CHBMessageStream &description) __asm__("FUN_08e0f428");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[188];
    CHBParaStream m_description;
};

int CNavExNextWaypointInfoFunction::setDescription(const CHBMessageStream &description)
{
    int isAdded = 0;
    if (m_description.setValueStream(&description)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CNavExRouteSectionsFunction {
public:
    int setRouteHandle(unsigned short routeHandle) __asm__("FUN_08e13b40");
    int setState(unsigned char state) __asm__("FUN_08e13b98");
    int setSections(const CHBMessageStream &sections) __asm__("FUN_08e13bf0");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[100];
    CHBParaNumber m_routeHandle;
    char m_404[116];
    CHBParaNumber m_state;
    CHBParaStream m_sections;
};

int CNavExRouteSectionsFunction::setRouteHandle(unsigned short routeHandle)
{
    int isChanged = 0;
    if (m_routeHandle.set(routeHandle)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

int CNavExRouteSectionsFunction::setState(unsigned char state)
{
    int isChanged = 0;
    if (m_state.set(state)) {
        isChanged = 1;
        if (!m_mask.isSet(1))
            m_mask.set(1);
    }
    return isChanged;
}

int CNavExRouteSectionsFunction::setSections(const CHBMessageStream &sections)
{
    int isChanged = 0;
    if (m_sections.setValueStream(&sections)) {
        isChanged = 1;
        if (!m_mask.isSet(2))
            m_mask.set(2);
    }
    return isChanged;
}

class CNavExRouteSectionChangedFunction {
public:
    int setRouteHandle(unsigned short routeHandle) __asm__("FUN_08e144ac");
    int setSection(const CHBMessageStream &section) __asm__("FUN_08e14504");
    int setChange(unsigned char change) __asm__("FUN_08e1455c");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_routeHandle;
    CHBParaStream m_section;
    CHBParaNumber m_change;
};

int CNavExRouteSectionChangedFunction::setRouteHandle(unsigned short routeHandle)
{
    int isAdded = 0;
    if (m_routeHandle.set(routeHandle)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavExRouteSectionChangedFunction::setSection(const CHBMessageStream &section)
{
    int isAdded = 0;
    if (m_section.setValueStream(&section)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavExRouteSectionChangedFunction::setChange(unsigned char change)
{
    int isAdded = 0;
    if (m_change.set(change)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CNavExSpeechListInfoFunction {
public:
    int setEntries(const CHBMessageStream &entries) __asm__("FUN_08e14d8c");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[144];
    CHBParaStream m_entries;
};

int CNavExSpeechListInfoFunction::setEntries(const CHBMessageStream &entries)
{
    int isChanged = 0;
    if (m_entries.setValueStream(&entries)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CNavExSpeechTranslateListFunction {
public:
    int setEntries(const CHBMessageStream &entries) __asm__("FUN_08e15060");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[144];
    CHBParaStream m_entries;
};

int CNavExSpeechTranslateListFunction::setEntries(const CHBMessageStream &entries)
{
    int isChanged = 0;
    if (m_entries.setValueStream(&entries)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CNavExLaneDescriptionFunction {
public:
    int setRouteHandle(unsigned char routeHandle) __asm__("FUN_08e170e8");
    int setState(unsigned char state) __asm__("FUN_08e17140");
    int setLanes(const CHBMessageStream &lanes) __asm__("FUN_08e17198");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_routeHandle;
    CHBParaNumber m_state;
    CHBParaStream m_lanes;
};

int CNavExLaneDescriptionFunction::setRouteHandle(unsigned char routeHandle)
{
    int isAdded = 0;
    if (m_routeHandle.set(routeHandle)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavExLaneDescriptionFunction::setState(unsigned char state)
{
    int isAdded = 0;
    if (m_state.set(state)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavExLaneDescriptionFunction::setLanes(const CHBMessageStream &lanes)
{
    int isAdded = 0;
    if (m_lanes.setValueStream(&lanes)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}
