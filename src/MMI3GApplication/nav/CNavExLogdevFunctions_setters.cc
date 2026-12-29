/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBLogFuncBase.h"
#include "CHBParaNumber.h"
#include "CHBParaStream.h"

#pragma interface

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
