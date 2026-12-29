/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"
#include "CHBParaStream.h"

#pragma interface

class CNavExDatabaseLanguageLogdevFunction {
public:
    int setLanguage(unsigned char language) __asm__("FUN_08d77210");
    int setRegion(unsigned char region) __asm__("FUN_08d77250");
    int setVariant(unsigned short variant) __asm__("FUN_08d77290");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[36];
    CHBParaNumber m_language;
    CHBParaNumber m_region;
    CHBParaNumber m_variant;
};

int CNavExDatabaseLanguageLogdevFunction::setLanguage(unsigned char language)
{
    int isSet = m_language.set(language);
    if (isSet)
        m_mask.set(0);
    return isSet;
}

int CNavExDatabaseLanguageLogdevFunction::setRegion(unsigned char region)
{
    int isSet = m_region.set(region);
    if (isSet)
        m_mask.set(1);
    return isSet;
}

int CNavExDatabaseLanguageLogdevFunction::setVariant(unsigned short variant)
{
    int isSet = m_variant.set(variant);
    if (isSet)
        m_mask.set(2);
    return isSet;
}

class CNavExSpeechLanguageLogdevFunction {
public:
    int setLanguage(unsigned char language) __asm__("FUN_08da05e4");
    int setRegion(unsigned char region) __asm__("FUN_08da0624");
    int setVariant(unsigned short variant) __asm__("FUN_08da0664");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[36];
    CHBParaNumber m_language;
    CHBParaNumber m_region;
    CHBParaNumber m_variant;
};

int CNavExSpeechLanguageLogdevFunction::setLanguage(unsigned char language)
{
    int isSet = m_language.set(language);
    if (isSet)
        m_mask.set(0);
    return isSet;
}

int CNavExSpeechLanguageLogdevFunction::setRegion(unsigned char region)
{
    int isSet = m_region.set(region);
    if (isSet)
        m_mask.set(1);
    return isSet;
}

int CNavExSpeechLanguageLogdevFunction::setVariant(unsigned short variant)
{
    int isSet = m_variant.set(variant);
    if (isSet)
        m_mask.set(2);
    return isSet;
}

class CNavExTrackpointDataLogdevFunction {
public:
    int setStart(unsigned start) __asm__("FUN_08e26f2c");
    int setCount(unsigned count) __asm__("FUN_08e26f84");
    int setFields(unsigned short fields) __asm__("FUN_08e26fdc");
    int setFilter(const CHBMessageStream &filter) __asm__("FUN_08e27034");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_start;
    CHBParaNumber m_count;
    CHBParaNumber m_fields;
    CHBParaStream m_filter;
};

int CNavExTrackpointDataLogdevFunction::setStart(unsigned start)
{
    int isChanged = m_start.set(start);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CNavExTrackpointDataLogdevFunction::setCount(unsigned count)
{
    int isChanged = m_count.set(count);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

int CNavExTrackpointDataLogdevFunction::setFields(unsigned short fields)
{
    int isChanged = m_fields.set(fields);
    if (!m_mask.isSet(2) && isChanged)
        m_mask.set(2);
    return isChanged;
}

int CNavExTrackpointDataLogdevFunction::setFilter(const CHBMessageStream &filter)
{
    int isChanged = m_filter.setValueStream(&filter);
    if (!m_mask.isSet(3) && isChanged)
        m_mask.set(3);
    return isChanged;
}

class CNavExTrackpointDataCleanLogdevFunction {
public:
    int setStart(unsigned start) __asm__("FUN_08e2708c");
    int setCount(unsigned count) __asm__("FUN_08e270e4");
    int setFields(unsigned short fields) __asm__("FUN_08e2713c");
    int setFilter(const CHBMessageStream &filter) __asm__("FUN_08e27194");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_start;
    CHBParaNumber m_count;
    CHBParaNumber m_fields;
    CHBParaStream m_filter;
};

int CNavExTrackpointDataCleanLogdevFunction::setStart(unsigned start)
{
    int isChanged = m_start.set(start);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CNavExTrackpointDataCleanLogdevFunction::setCount(unsigned count)
{
    int isChanged = m_count.set(count);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

int CNavExTrackpointDataCleanLogdevFunction::setFields(unsigned short fields)
{
    int isChanged = m_fields.set(fields);
    if (!m_mask.isSet(2) && isChanged)
        m_mask.set(2);
    return isChanged;
}

int CNavExTrackpointDataCleanLogdevFunction::setFilter(const CHBMessageStream &filter)
{
    int isChanged = m_filter.setValueStream(&filter);
    if (!m_mask.isSet(3) && isChanged)
        m_mask.set(3);
    return isChanged;
}

class CNavExTrackpointNavigationDataLogdevFunction {
public:
    int setStart(unsigned start) __asm__("FUN_08e271ec");
    int setCount(unsigned count) __asm__("FUN_08e27244");
    int setFields(unsigned short fields) __asm__("FUN_08e2729c");
    int setSorting(int sorting) __asm__("FUN_08e272f4");
    int setFilter(const CHBMessageStream &filter) __asm__("FUN_08e2734c");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_start;
    CHBParaNumber m_count;
    CHBParaNumber m_fields;
    CHBParaNumber m_sorting;
    CHBParaStream m_filter;
};

int CNavExTrackpointNavigationDataLogdevFunction::setStart(unsigned start)
{
    int isChanged = m_start.set(start);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CNavExTrackpointNavigationDataLogdevFunction::setCount(unsigned count)
{
    int isChanged = m_count.set(count);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

int CNavExTrackpointNavigationDataLogdevFunction::setFields(unsigned short fields)
{
    int isChanged = m_fields.set(fields);
    if (!m_mask.isSet(2) && isChanged)
        m_mask.set(2);
    return isChanged;
}

int CNavExTrackpointNavigationDataLogdevFunction::setSorting(int sorting)
{
    int isChanged = m_sorting.set((unsigned char)sorting);
    if (!m_mask.isSet(3) && isChanged)
        m_mask.set(3);
    return isChanged;
}

int CNavExTrackpointNavigationDataLogdevFunction::setFilter(const CHBMessageStream &filter)
{
    int isChanged = m_filter.setValueStream(&filter);
    if (!m_mask.isSet(4) && isChanged)
        m_mask.set(4);
    return isChanged;
}

class CNavExAddTrackLogdevFunction {
public:
    int setPosition(unsigned short position) __asm__("FUN_08e273a4");
    int setCount(unsigned short count) __asm__("FUN_08e273fc");
    int setTrack(const CHBMessageStream &track) __asm__("FUN_08e27454");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_position;
    CHBParaNumber m_count;
    CHBParaStream m_track;
};

int CNavExAddTrackLogdevFunction::setPosition(unsigned short position)
{
    int isChanged = m_position.set(position);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CNavExAddTrackLogdevFunction::setCount(unsigned short count)
{
    int isChanged = m_count.set(count);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

int CNavExAddTrackLogdevFunction::setTrack(const CHBMessageStream &track)
{
    int isChanged = m_track.setValueStream(&track);
    if (!m_mask.isSet(2) && isChanged)
        m_mask.set(2);
    return isChanged;
}

class CNavExAddWaypointLogdevFunction {
public:
    int setPosition(unsigned short position) __asm__("FUN_08e274ac");
    int setWaypoint(const CHBMessageStream &waypoint) __asm__("FUN_08e27504");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_position;
    CHBParaStream m_waypoint;
};

int CNavExAddWaypointLogdevFunction::setPosition(unsigned short position)
{
    int isChanged = m_position.set(position);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CNavExAddWaypointLogdevFunction::setWaypoint(const CHBMessageStream &waypoint)
{
    int isChanged = m_waypoint.setValueStream(&waypoint);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

class CNavExTrailStoreLogdevFunction {
public:
    int setStart(unsigned start) __asm__("FUN_08e282f0");
    int setCount(unsigned count) __asm__("FUN_08e28348");
    int setFields(unsigned short fields) __asm__("FUN_08e283a0");
    int setTrail(const CHBMessageStream &trail) __asm__("FUN_08e283f8");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_start;
    CHBParaNumber m_count;
    CHBParaNumber m_fields;
    CHBParaStream m_trail;
};

int CNavExTrailStoreLogdevFunction::setStart(unsigned start)
{
    int isChanged = m_start.set(start);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CNavExTrailStoreLogdevFunction::setCount(unsigned count)
{
    int isChanged = m_count.set(count);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

int CNavExTrailStoreLogdevFunction::setFields(unsigned short fields)
{
    int isChanged = m_fields.set(fields);
    if (!m_mask.isSet(2) && isChanged)
        m_mask.set(2);
    return isChanged;
}

int CNavExTrailStoreLogdevFunction::setTrail(const CHBMessageStream &trail)
{
    int isChanged = m_trail.setValueStream(&trail);
    if (!m_mask.isSet(3) && isChanged)
        m_mask.set(3);
    return isChanged;
}

class CNavExTrailStoreMetaInfoLogdevFunction {
public:
    int setTrail(const CHBMessageStream &trail) __asm__("FUN_08e28450");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaStream m_trail;
};

int CNavExTrailStoreMetaInfoLogdevFunction::setTrail(const CHBMessageStream &trail)
{
    int isChanged = m_trail.setValueStream(&trail);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

class CNavExTrailVisibilityLogdevFunction {
public:
    int setSegment(const CHBMessageStream &segment) __asm__("FUN_08e284a8");
    int setVisible(int visible) __asm__("FUN_08e28500");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaStream m_segment;
    CHBParaNumber m_visible;
};

int CNavExTrailVisibilityLogdevFunction::setSegment(const CHBMessageStream &segment)
{
    int isChanged = m_segment.setValueStream(&segment);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CNavExTrailVisibilityLogdevFunction::setVisible(int visible)
{
    int isChanged = m_visible.set((unsigned char)visible);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

class CNavExTrailDeleteLogdevFunction {
public:
    int setSegment(const CHBMessageStream &segment) __asm__("FUN_08e28558");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaStream m_segment;
};

int CNavExTrailDeleteLogdevFunction::setSegment(const CHBMessageStream &segment)
{
    int isChanged = m_segment.setValueStream(&segment);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

class CNavExUserInterfaceLanguageLogdevFunction {
public:
    int setLanguage(unsigned char language) __asm__("FUN_08e28fdc");
    int setRegion(unsigned char region) __asm__("FUN_08e2901c");
    int setVariant(unsigned short variant) __asm__("FUN_08e2905c");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[36];
    CHBParaNumber m_language;
    CHBParaNumber m_region;
    CHBParaNumber m_variant;
};

int CNavExUserInterfaceLanguageLogdevFunction::setLanguage(unsigned char language)
{
    int isSet = m_language.set(language);
    if (isSet)
        m_mask.set(0);
    return isSet;
}

int CNavExUserInterfaceLanguageLogdevFunction::setRegion(unsigned char region)
{
    int isSet = m_region.set(region);
    if (isSet)
        m_mask.set(1);
    return isSet;
}

int CNavExUserInterfaceLanguageLogdevFunction::setVariant(unsigned short variant)
{
    int isSet = m_variant.set(variant);
    if (isSet)
        m_mask.set(2);
    return isSet;
}

class CNavExDateTimeLogdevFunction {
public:
    int setMask(unsigned short mask) __asm__("FUN_08e290dc");
    int setYear(unsigned short year) __asm__("FUN_08e2911c");
    int setMonth(unsigned char month) __asm__("FUN_08e2915c");
    int setDay(unsigned char day) __asm__("FUN_08e2919c");
    int setHour(unsigned char hour) __asm__("FUN_08e291dc");
    int setMinute(unsigned char minute) __asm__("FUN_08e2921c");
    int setSecond(unsigned char second) __asm__("FUN_08e2925c");
    int setZoneHours(signed char hours) __asm__("FUN_08e2929c");
    int setZoneMinutes(signed char minutes) __asm__("FUN_08e292dc");
    int setDstHours(signed char hours) __asm__("FUN_08e2931c");
    int setDstMinutes(signed char minutes) __asm__("FUN_08e2935c");
    int setOffsetHours(signed char hours) __asm__("FUN_08e2939c");
    int setOffsetMinutes(signed char minutes) __asm__("FUN_08e293dc");
    int setSource(unsigned char source) __asm__("FUN_08e2941c");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[36];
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

int CNavExDateTimeLogdevFunction::setMask(unsigned short mask)
{
    int isSet = m_maskValue.set(mask);
    if (isSet)
        m_mask.set(0);
    return isSet;
}

int CNavExDateTimeLogdevFunction::setYear(unsigned short year)
{
    int isSet = m_year.set(year);
    if (isSet)
        m_mask.set(1);
    return isSet;
}

int CNavExDateTimeLogdevFunction::setMonth(unsigned char month)
{
    int isSet = m_month.set(month);
    if (isSet)
        m_mask.set(2);
    return isSet;
}

int CNavExDateTimeLogdevFunction::setDay(unsigned char day)
{
    int isSet = m_day.set(day);
    if (isSet)
        m_mask.set(3);
    return isSet;
}

int CNavExDateTimeLogdevFunction::setHour(unsigned char hour)
{
    int isSet = m_hour.set(hour);
    if (isSet)
        m_mask.set(4);
    return isSet;
}

int CNavExDateTimeLogdevFunction::setMinute(unsigned char minute)
{
    int isSet = m_minute.set(minute);
    if (isSet)
        m_mask.set(5);
    return isSet;
}

int CNavExDateTimeLogdevFunction::setSecond(unsigned char second)
{
    int isSet = m_second.set(second);
    if (isSet)
        m_mask.set(6);
    return isSet;
}

int CNavExDateTimeLogdevFunction::setZoneHours(signed char hours)
{
    int isSet = m_zoneHours.set(hours);
    if (isSet)
        m_mask.set(7);
    return isSet;
}

int CNavExDateTimeLogdevFunction::setZoneMinutes(signed char minutes)
{
    int isSet = m_zoneMinutes.set(minutes);
    if (isSet)
        m_mask.set(8);
    return isSet;
}

int CNavExDateTimeLogdevFunction::setDstHours(signed char hours)
{
    int isSet = m_dstHours.set(hours);
    if (isSet)
        m_mask.set(9);
    return isSet;
}

int CNavExDateTimeLogdevFunction::setDstMinutes(signed char minutes)
{
    int isSet = m_dstMinutes.set(minutes);
    if (isSet)
        m_mask.set(10);
    return isSet;
}

int CNavExDateTimeLogdevFunction::setOffsetHours(signed char hours)
{
    int isSet = m_offsetHours.set(hours);
    if (isSet)
        m_mask.set(11);
    return isSet;
}

int CNavExDateTimeLogdevFunction::setOffsetMinutes(signed char minutes)
{
    int isSet = m_offsetMinutes.set(minutes);
    if (isSet)
        m_mask.set(12);
    return isSet;
}

int CNavExDateTimeLogdevFunction::setSource(unsigned char source)
{
    int isSet = m_source.set(source);
    if (isSet)
        m_mask.set(13);
    return isSet;
}

class CNavExPreloadDatabaseLogdevFunction {
public:
    int setCriteria(const CHBMessageStream &criteria) __asm__("FUN_08e2945c");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaStream m_criteria;
};

int CNavExPreloadDatabaseLogdevFunction::setCriteria(const CHBMessageStream &criteria)
{
    int isChanged = m_criteria.setValueStream(&criteria);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

class CNavExVersionInfoLogdevFunction {
public:
    int setVersions(const CHBMessageStream &versions) __asm__("FUN_08e294b4");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[36];
    CHBParaStream m_versions;
};

int CNavExVersionInfoLogdevFunction::setVersions(const CHBMessageStream &versions)
{
    int isSet = m_versions.setValueStream(&versions);
    if (isSet)
        m_mask.set(0);
    return isSet;
}

class CNavExSpeechSpeakersLogdevFunction {
public:
    int setLanguage(unsigned char language) __asm__("FUN_08e2a990");
    int setRegion(unsigned char region) __asm__("FUN_08e2a9d0");
    int setVariant(unsigned short variant) __asm__("FUN_08e2aa10");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[36];
    CHBParaNumber m_language;
    CHBParaNumber m_region;
    CHBParaNumber m_variant;
};

int CNavExSpeechSpeakersLogdevFunction::setLanguage(unsigned char language)
{
    int isSet = m_language.set(language);
    if (isSet)
        m_mask.set(0);
    return isSet;
}

int CNavExSpeechSpeakersLogdevFunction::setRegion(unsigned char region)
{
    int isSet = m_region.set(region);
    if (isSet)
        m_mask.set(1);
    return isSet;
}

int CNavExSpeechSpeakersLogdevFunction::setVariant(unsigned short variant)
{
    int isSet = m_variant.set(variant);
    if (isSet)
        m_mask.set(2);
    return isSet;
}

class CNavExNewTripLogdevFunction {
public:
    int setTrip(const CHBMessageStream &trip) __asm__("FUN_08e2ba28");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[112];
    CHBParaStream m_trip;
};

int CNavExNewTripLogdevFunction::setTrip(const CHBMessageStream &trip)
{
    int isChanged = m_trip.setValueStream(&trip);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

class CNavExDeviationCalculateLogdevFunction {
public:
    int setRouteHandle(unsigned short routeHandle) __asm__("FUN_08e2ba80");
    int setDeviation(const CHBMessageStream &deviation) __asm__("FUN_08e2bad8");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaNumber m_routeHandle;
    CHBParaStream m_deviation;
};

int CNavExDeviationCalculateLogdevFunction::setRouteHandle(unsigned short routeHandle)
{
    int isChanged = m_routeHandle.set(routeHandle);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CNavExDeviationCalculateLogdevFunction::setDeviation(const CHBMessageStream &deviation)
{
    int isChanged = m_deviation.setValueStream(&deviation);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

class CNavExTripDeleteLogdevFunction {
public:
    int setTrips(const CHBMessageStream &trips) __asm__("FUN_08e2bb30");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaStream m_trips;
};

int CNavExTripDeleteLogdevFunction::setTrips(const CHBMessageStream &trips)
{
    int isChanged = m_trips.setValueStream(&trips);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

class CNavExTripVisibilityLogdevFunction {
public:
    int setSegment(const CHBMessageStream &segment) __asm__("FUN_08e2bb88");
    int setVisible(int visible) __asm__("FUN_08e2bbe0");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaStream m_segment;
    CHBParaNumber m_visible;
};

int CNavExTripVisibilityLogdevFunction::setSegment(const CHBMessageStream &segment)
{
    int isChanged = m_segment.setValueStream(&segment);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

int CNavExTripVisibilityLogdevFunction::setVisible(int visible)
{
    int isChanged = m_visible.set((unsigned char)visible);
    if (!m_mask.isSet(1) && isChanged)
        m_mask.set(1);
    return isChanged;
}

class CNavExPositionSettingLogdevFunction {
public:
    int setMask(unsigned short mask) __asm__("FUN_08e2d13c");
    int setLongitude(int longitude) __asm__("FUN_08e2d17c");
    int setLatitude(int latitude) __asm__("FUN_08e2d1bc");
    int setDirection(unsigned char direction) __asm__("FUN_08e2d1fc");
    int setHeight(short height) __asm__("FUN_08e2d23c");

private:
    char m_0[376];
    CHBParameterMask m_mask;
    char m_388[36];
    CHBParaNumber m_maskValue;
    CHBParaNumber m_longitude;
    CHBParaNumber m_latitude;
    CHBParaNumber m_direction;
    CHBParaNumber m_height;
};

int CNavExPositionSettingLogdevFunction::setMask(unsigned short mask)
{
    int isSet = m_maskValue.set(mask);
    if (isSet)
        m_mask.set(0);
    return isSet;
}

int CNavExPositionSettingLogdevFunction::setLongitude(int longitude)
{
    int isSet = m_longitude.set(longitude);
    if (isSet)
        m_mask.set(1);
    return isSet;
}

int CNavExPositionSettingLogdevFunction::setLatitude(int latitude)
{
    int isSet = m_latitude.set(latitude);
    if (isSet)
        m_mask.set(2);
    return isSet;
}

int CNavExPositionSettingLogdevFunction::setDirection(unsigned char direction)
{
    int isSet = m_direction.set(direction);
    if (isSet)
        m_mask.set(3);
    return isSet;
}

int CNavExPositionSettingLogdevFunction::setHeight(short height)
{
    int isSet = m_height.set(height);
    if (isSet)
        m_mask.set(4);
    return isSet;
}

class CNavExSpeechPrepareListLogdevFunction {
public:
    int setCriteria(const CHBMessageStream &criteria) __asm__("FUN_08e2e168");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaStream m_criteria;
};

int CNavExSpeechPrepareListLogdevFunction::setCriteria(const CHBMessageStream &criteria)
{
    int isChanged = m_criteria.setValueStream(&criteria);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

class CNavExSpeechListInfoLogdevFunction {
public:
    int setCriteria(const CHBMessageStream &criteria) __asm__("FUN_08e2e1c0");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaStream m_criteria;
};

int CNavExSpeechListInfoLogdevFunction::setCriteria(const CHBMessageStream &criteria)
{
    int isChanged = m_criteria.setValueStream(&criteria);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}

class CNavExSpeechTranslateListLogdevFunction {
public:
    int setEntries(const CHBMessageStream &entries) __asm__("FUN_08e2e218");

private:
    char m_0[332];
    CHBParameterMask m_mask;
    char m_344[88];
    CHBParaStream m_entries;
};

int CNavExSpeechTranslateListLogdevFunction::setEntries(const CHBMessageStream &entries)
{
    int isChanged = m_entries.setValueStream(&entries);
    if (!m_mask.isSet(0) && isChanged)
        m_mask.set(0);
    return isChanged;
}
