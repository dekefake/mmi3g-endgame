/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
/* asmtree-syms: _ZN11CHBParaBool3setEi=0x0809e690 */
#include "CHBLogFuncBase.h"
#include "CHBParaBool.h"
#include "CHBParaNumber.h"
#include "CHBParaStream.h"

#pragma interface

class CDatabaseInfoProperty {
public:
    int setState(unsigned char state) __asm__("FUN_08df85d8");
    int setText(const CHBMessageStream &text) __asm__("FUN_08df8630");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_state;
    CHBParaStream m_text;
};

int CDatabaseInfoProperty::setState(unsigned char state)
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

int CDatabaseInfoProperty::setText(const CHBMessageStream &text)
{
    int isAdded = 0;
    if (m_text.setValueStream(&text)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CSelfTestProperty {
public:
    int setResult(int result) __asm__("FUN_08df8bd0");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaNumber m_result;
};

int CSelfTestProperty::setResult(int result)
{
    int isChanged = 0;
    if (m_result.set((unsigned char)result)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CPositionProperty {
public:
    int setQuality(unsigned char quality) __asm__("FUN_08dfae00");
    int setLongitude(int longitude) __asm__("FUN_08dfae58");
    int setLatitude(int latitude) __asm__("FUN_08dfaeb0");
    int setHeight(short height) __asm__("FUN_08dfaf08");
    int setHeading(unsigned char heading) __asm__("FUN_08dfaf60");
    int setCountry(int country) __asm__("FUN_08dfafb8");
    int setState(int state) __asm__("FUN_08dfb010");
    int setCity(int city) __asm__("FUN_08dfb068");
    int setDistrict(int district) __asm__("FUN_08dfb0c0");
    int setStreet(int street) __asm__("FUN_08dfb118");
    int setCrossing(int crossing) __asm__("FUN_08dfb170");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_quality;
    CHBParaNumber m_longitude;
    CHBParaNumber m_latitude;
    CHBParaNumber m_height;
    CHBParaNumber m_heading;
    CHBParaNumber m_country;
    CHBParaNumber m_state;
    CHBParaNumber m_city;
    CHBParaNumber m_district;
    CHBParaNumber m_street;
    CHBParaNumber m_crossing;
};

int CPositionProperty::setQuality(unsigned char quality)
{
    int isAdded = 0;
    if (m_quality.set(quality)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CPositionProperty::setLongitude(int longitude)
{
    int isAdded = 0;
    if (m_longitude.set(longitude)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CPositionProperty::setLatitude(int latitude)
{
    int isAdded = 0;
    if (m_latitude.set(latitude)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CPositionProperty::setHeight(short height)
{
    int isAdded = 0;
    if (m_height.set(height)) {
        if (!m_mask.isSet(3)) {
            m_mask.set(3);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CPositionProperty::setHeading(unsigned char heading)
{
    int isAdded = 0;
    if (m_heading.set(heading)) {
        if (!m_mask.isSet(4)) {
            m_mask.set(4);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CPositionProperty::setCountry(int country)
{
    int isAdded = 0;
    if (m_country.set(country)) {
        if (!m_mask.isSet(5)) {
            m_mask.set(5);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CPositionProperty::setState(int state)
{
    int isAdded = 0;
    if (m_state.set(state)) {
        if (!m_mask.isSet(6)) {
            m_mask.set(6);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CPositionProperty::setCity(int city)
{
    int isAdded = 0;
    if (m_city.set(city)) {
        if (!m_mask.isSet(7)) {
            m_mask.set(7);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CPositionProperty::setDistrict(int district)
{
    int isAdded = 0;
    if (m_district.set(district)) {
        if (!m_mask.isSet(8)) {
            m_mask.set(8);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CPositionProperty::setStreet(int street)
{
    int isAdded = 0;
    if (m_street.set(street)) {
        if (!m_mask.isSet(9)) {
            m_mask.set(9);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CPositionProperty::setCrossing(int crossing)
{
    int isAdded = 0;
    if (m_crossing.set(crossing)) {
        if (!m_mask.isSet(10)) {
            m_mask.set(10);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CPositionConversionProperty {
public:
    int setPosition(const CHBMessageStream &position) __asm__("FUN_08dfbd54");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[144];
    CHBParaStream m_position;
};

int CPositionConversionProperty::setPosition(const CHBMessageStream &position)
{
    int isChanged = 0;
    if (m_position.setValueStream(&position)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CPositionDescriptionProperty {
public:
    int setLongitude(int longitude) __asm__("FUN_08dfc140");
    int setLatitude(int latitude) __asm__("FUN_08dfc198");
    int setHeading(unsigned short heading) __asm__("FUN_08dfc1f0");
    int setCountry(unsigned country) __asm__("FUN_08dfc248");
    int setState(int state) __asm__("FUN_08dfc2a0");
    int setCity(int city) __asm__("FUN_08dfc2f8");
    int setDistrict(int district) __asm__("FUN_08dfc350");
    int setStreet(int street) __asm__("FUN_08dfc3a8");
    int setCrossing(int crossing) __asm__("FUN_08dfc400");
    int setText(const CHBMessageStream &text) __asm__("FUN_08dfc458");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_longitude;
    CHBParaNumber m_latitude;
    CHBParaNumber m_heading;
    CHBParaNumber m_country;
    CHBParaBool m_state;
    CHBParaNumber m_city;
    CHBParaNumber m_district;
    CHBParaNumber m_street;
    CHBParaNumber m_crossing;
    CHBParaStream m_text;
};

int CPositionDescriptionProperty::setLongitude(int longitude)
{
    int isAdded = 0;
    if (m_longitude.set(longitude)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CPositionDescriptionProperty::setLatitude(int latitude)
{
    int isAdded = 0;
    if (m_latitude.set(latitude)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CPositionDescriptionProperty::setHeading(unsigned short heading)
{
    int isAdded = 0;
    if (m_heading.set(heading)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CPositionDescriptionProperty::setCountry(unsigned country)
{
    int isAdded = 0;
    if (m_country.set(country)) {
        if (!m_mask.isSet(3)) {
            m_mask.set(3);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CPositionDescriptionProperty::setState(int state)
{
    int isAdded = 0;
    if (m_state.set(state)) {
        if (!m_mask.isSet(4)) {
            m_mask.set(4);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CPositionDescriptionProperty::setCity(int city)
{
    int isAdded = 0;
    if (m_city.set(city)) {
        if (!m_mask.isSet(5)) {
            m_mask.set(5);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CPositionDescriptionProperty::setDistrict(int district)
{
    int isAdded = 0;
    if (m_district.set(district)) {
        if (!m_mask.isSet(6)) {
            m_mask.set(6);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CPositionDescriptionProperty::setStreet(int street)
{
    int isAdded = 0;
    if (m_street.set(street)) {
        if (!m_mask.isSet(7)) {
            m_mask.set(7);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CPositionDescriptionProperty::setCrossing(int crossing)
{
    int isAdded = 0;
    if (m_crossing.set(crossing)) {
        if (!m_mask.isSet(8)) {
            m_mask.set(8);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CPositionDescriptionProperty::setText(const CHBMessageStream &text)
{
    int isAdded = 0;
    if (m_text.setValueStream(&text)) {
        if (!m_mask.isSet(9)) {
            m_mask.set(9);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CNewTripProperty {
public:
    int setRouteHandle(unsigned short handle) __asm__("FUN_08dffad4");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[168];
    CHBParaNumber m_routeHandle;
};

int CNewTripProperty::setRouteHandle(unsigned short handle)
{
    int isChanged = 0;
    if (m_routeHandle.set(handle)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CTripImportProperty {
public:
    int setResult(unsigned short result) __asm__("FUN_08e00174");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[264];
    CHBParaNumber m_result;
};

int CTripImportProperty::setResult(unsigned short result)
{
    int isChanged = 0;
    if (m_result.set(result)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CTripChangeProperty {
public:
    int setRouteHandle(unsigned short handle) __asm__("FUN_08e00b1c");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaNumber m_routeHandle;
};

int CTripChangeProperty::setRouteHandle(unsigned short handle)
{
    int isChanged = 0;
    if (m_routeHandle.set(handle)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CRouteActivationProperty {
public:
    int setRouteHandle(unsigned short handle) __asm__("FUN_08e00db0");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaNumber m_routeHandle;
};

int CRouteActivationProperty::setRouteHandle(unsigned short handle)
{
    int isChanged = 0;
    if (m_routeHandle.set(handle)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CRouteActivationErrorProperty {
public:
    int setRouteHandle(unsigned short handle) __asm__("FUN_08e010ac");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaNumber m_routeHandle;
};

int CRouteActivationErrorProperty::setRouteHandle(unsigned short handle)
{
    int isChanged = 0;
    if (m_routeHandle.set(handle)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CRouteSwitchProperty {
public:
    int setRouteHandle(unsigned short handle) __asm__("FUN_08e013b4");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaNumber m_routeHandle;
};

int CRouteSwitchProperty::setRouteHandle(unsigned short handle)
{
    int isChanged = 0;
    if (m_routeHandle.set(handle)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CRouteInfoProperty {
public:
    int setRouteId(unsigned short id) __asm__("FUN_08e01a00");
    int setDistance(short distance) __asm__("FUN_08e01a58");
    int setDeviation(short deviation) __asm__("FUN_08e01ab0");
    int setTime(short time) __asm__("FUN_08e01b08");
    int setValid(unsigned char valid) __asm__("FUN_08e01b60");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_routeId;
    CHBParaNumber m_distance;
    CHBParaNumber m_deviation;
    CHBParaNumber m_time;
    CHBParaNumber m_valid;
};

int CRouteInfoProperty::setRouteId(unsigned short id)
{
    int isAdded = 0;
    if (m_routeId.set(id)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CRouteInfoProperty::setDistance(short distance)
{
    int isAdded = 0;
    if (m_distance.set(distance)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CRouteInfoProperty::setDeviation(short deviation)
{
    int isAdded = 0;
    if (m_deviation.set(deviation)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CRouteInfoProperty::setTime(short time)
{
    int isAdded = 0;
    if (m_time.set(time)) {
        if (!m_mask.isSet(3)) {
            m_mask.set(3);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CRouteInfoProperty::setValid(unsigned char valid)
{
    int isAdded = 0;
    if (m_valid.set(valid)) {
        if (!m_mask.isSet(4)) {
            m_mask.set(4);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRouteInfoExProperty {
public:
    int setRouteId(unsigned short id) __asm__("FUN_08e01e48");
    int setDistance(int distance) __asm__("FUN_08e01ea0");
    int setDeviation(int deviation) __asm__("FUN_08e01ef8");
    int setTime(int time) __asm__("FUN_08e01f50");
    int setValid(unsigned char valid) __asm__("FUN_08e01fa8");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_routeId;
    CHBParaNumber m_distance;
    CHBParaNumber m_deviation;
    CHBParaNumber m_time;
    CHBParaNumber m_valid;
};

int CRouteInfoExProperty::setRouteId(unsigned short id)
{
    int isAdded = 0;
    if (m_routeId.set(id)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CRouteInfoExProperty::setDistance(int distance)
{
    int isAdded = 0;
    if (m_distance.set(distance)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CRouteInfoExProperty::setDeviation(int deviation)
{
    int isAdded = 0;
    if (m_deviation.set(deviation)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CRouteInfoExProperty::setTime(int time)
{
    int isAdded = 0;
    if (m_time.set(time)) {
        if (!m_mask.isSet(3)) {
            m_mask.set(3);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CRouteInfoExProperty::setValid(unsigned char valid)
{
    int isAdded = 0;
    if (m_valid.set(valid)) {
        if (!m_mask.isSet(4)) {
            m_mask.set(4);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CDestinationInfoProperty {
public:
    int setRouteId(unsigned short id) __asm__("FUN_08e02538");
    int setDistance(short distance) __asm__("FUN_08e02590");
    int setDeviation(short deviation) __asm__("FUN_08e025e8");
    int setTime(short time) __asm__("FUN_08e02640");
    int setValid(unsigned char valid) __asm__("FUN_08e02698");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_routeId;
    CHBParaNumber m_distance;
    CHBParaNumber m_deviation;
    CHBParaNumber m_time;
    CHBParaNumber m_valid;
};

int CDestinationInfoProperty::setRouteId(unsigned short id)
{
    int isAdded = 0;
    if (m_routeId.set(id)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CDestinationInfoProperty::setDistance(short distance)
{
    int isAdded = 0;
    if (m_distance.set(distance)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CDestinationInfoProperty::setDeviation(short deviation)
{
    int isAdded = 0;
    if (m_deviation.set(deviation)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CDestinationInfoProperty::setTime(short time)
{
    int isAdded = 0;
    if (m_time.set(time)) {
        if (!m_mask.isSet(3)) {
            m_mask.set(3);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CDestinationInfoProperty::setValid(unsigned char valid)
{
    int isAdded = 0;
    if (m_valid.set(valid)) {
        if (!m_mask.isSet(4)) {
            m_mask.set(4);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CWaypointInfoProperty {
public:
    int setRouteId(unsigned short id) __asm__("FUN_08e029d8");
    int setWaypoint(unsigned char waypoint) __asm__("FUN_08e02a30");
    int setDistance(short distance) __asm__("FUN_08e02a88");
    int setDeviation(short deviation) __asm__("FUN_08e02ae0");
    int setTime(short time) __asm__("FUN_08e02b38");
    int setValid(unsigned char valid) __asm__("FUN_08e02b90");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_routeId;
    CHBParaNumber m_waypoint;
    CHBParaNumber m_distance;
    CHBParaNumber m_deviation;
    CHBParaNumber m_time;
    CHBParaNumber m_valid;
};

int CWaypointInfoProperty::setRouteId(unsigned short id)
{
    int isAdded = 0;
    if (m_routeId.set(id)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CWaypointInfoProperty::setWaypoint(unsigned char waypoint)
{
    int isAdded = 0;
    if (m_waypoint.set(waypoint)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CWaypointInfoProperty::setDistance(short distance)
{
    int isAdded = 0;
    if (m_distance.set(distance)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CWaypointInfoProperty::setDeviation(short deviation)
{
    int isAdded = 0;
    if (m_deviation.set(deviation)) {
        if (!m_mask.isSet(3)) {
            m_mask.set(3);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CWaypointInfoProperty::setTime(short time)
{
    int isAdded = 0;
    if (m_time.set(time)) {
        if (!m_mask.isSet(4)) {
            m_mask.set(4);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CWaypointInfoProperty::setValid(unsigned char valid)
{
    int isAdded = 0;
    if (m_valid.set(valid)) {
        if (!m_mask.isSet(5)) {
            m_mask.set(5);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRouteSectionsProperty {
public:
    int setRouteHandle(unsigned short handle) __asm__("FUN_08e03aec");
    int setSections(const CHBMessageStream &sections) __asm__("FUN_08e03b44");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaNumber m_routeHandle;
    char m_380[68];
    CHBParaStream m_sections;
};

int CRouteSectionsProperty::setRouteHandle(unsigned short handle)
{
    int isChanged = 0;
    if (m_routeHandle.set(handle)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

int CRouteSectionsProperty::setSections(const CHBMessageStream &sections)
{
    int isChanged = 0;
    if (m_sections.setValueStream(&sections)) {
        isChanged = 1;
        if (!m_mask.isSet(1))
            m_mask.set(1);
    }
    return isChanged;
}

class CRouteCriteriaProperty {
public:
    int setRouteHandle(unsigned char handle) __asm__("FUN_08e04324");
    int setCriteria(int criteria) __asm__("FUN_08e0437c");
    int setDynamic(unsigned char dynamic) __asm__("FUN_08e043d4");
    int setOptions(int options) __asm__("FUN_08e0442c");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[148];
    CHBParaNumber m_routeHandle;
    CHBParaNumber m_criteria;
    CHBParaNumber m_dynamic;
    CHBParaNumber m_options;
};

int CRouteCriteriaProperty::setRouteHandle(unsigned char handle)
{
    int isAdded = 0;
    if (m_routeHandle.set(handle)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CRouteCriteriaProperty::setCriteria(int criteria)
{
    int isAdded = 0;
    if (m_criteria.set(criteria)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CRouteCriteriaProperty::setDynamic(unsigned char dynamic)
{
    int isAdded = 0;
    if (m_dynamic.set(dynamic)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CRouteCriteriaProperty::setOptions(int options)
{
    int isAdded = 0;
    if (m_options.set(options)) {
        if (!m_mask.isSet(3)) {
            m_mask.set(3);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRouteDeleteProperty {
public:
    int setRouteHandle(unsigned short handle) __asm__("FUN_08e04770");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[100];
    CHBParaNumber m_routeHandle;
};

int CRouteDeleteProperty::setRouteHandle(unsigned short handle)
{
    int isChanged = 0;
    if (m_routeHandle.set(handle)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CRouteCountProperty {
public:
    int setCount(int count) __asm__("FUN_08e04ca4");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaBool m_count;
};

int CRouteCountProperty::setCount(int count)
{
    int isAdded = 0;
    if (m_count.set(count)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CCalculationProgressProperty {
public:
    int setProgress(unsigned short progress) __asm__("FUN_08e05054");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_progress;
};

int CCalculationProgressProperty::setProgress(unsigned short progress)
{
    int isAdded = 0;
    if (m_progress.set(progress)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CCalculationStateProperty {
public:
    int setState(unsigned char state) __asm__("FUN_08e05218");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_state;
};

int CCalculationStateProperty::setState(unsigned char state)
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

class CLaneInfoProperty {
public:
    int setState(unsigned char state) __asm__("FUN_08e06440");
    int setLanes(const CHBMessageStream &lanes) __asm__("FUN_08e06498");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_state;
    CHBParaStream m_lanes;
};

int CLaneInfoProperty::setState(unsigned char state)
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

int CLaneInfoProperty::setLanes(const CHBMessageStream &lanes)
{
    int isAdded = 0;
    if (m_lanes.setValueStream(&lanes)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CZoomImageProperty {
public:
    int setSession(unsigned short session) __asm__("FUN_08e0ad9c");
    int setImage(const CHBMessageStream &image) __asm__("FUN_08e0adf4");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaNumber m_session;
    char m_380[264];
    CHBParaStream m_image;
};

int CZoomImageProperty::setSession(unsigned short session)
{
    int isChanged = 0;
    if (m_session.set(session)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

int CZoomImageProperty::setImage(const CHBMessageStream &image)
{
    int isChanged = 0;
    if (m_image.setValueStream(&image)) {
        isChanged = 1;
        if (!m_mask.isSet(1))
            m_mask.set(1);
    }
    return isChanged;
}

class CTurnListProperty {
public:
    int setRouteId(unsigned short id) __asm__("FUN_08e0b1d0");
    int setTurns(const CHBMessageStream &turns) __asm__("FUN_08e0b228");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_routeId;
    CHBParaStream m_turns;
};

int CTurnListProperty::setRouteId(unsigned short id)
{
    int isAdded = 0;
    if (m_routeId.set(id)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CTurnListProperty::setTurns(const CHBMessageStream &turns)
{
    int isAdded = 0;
    if (m_turns.setValueStream(&turns)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CWaypointSearchProperty {
public:
    int setResult(unsigned result) __asm__("FUN_08e0c344");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[216];
    CHBParaNumber m_result;
};

int CWaypointSearchProperty::setResult(unsigned result)
{
    int isChanged = 0;
    if (m_result.set(result)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CWaypointDetailProperty {
public:
    int setIndex(unsigned index) __asm__("FUN_08e0cac8");
    int setId(unsigned id) __asm__("FUN_08e0cb20");
    int setType(unsigned char type) __asm__("FUN_08e0cb78");
    int setDistance(unsigned short distance) __asm__("FUN_08e0cbd0");
    int setDirection(unsigned short direction) __asm__("FUN_08e0cc28");
    int setTime(unsigned short time) __asm__("FUN_08e0cc80");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[100];
    CHBParaNumber m_index;
    CHBParaNumber m_id;
    CHBParaNumber m_type;
    CHBParaNumber m_distance;
    CHBParaNumber m_direction;
    CHBParaNumber m_time;
};

int CWaypointDetailProperty::setIndex(unsigned index)
{
    int isChanged = 0;
    if (m_index.set(index)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

int CWaypointDetailProperty::setId(unsigned id)
{
    int isChanged = 0;
    if (m_id.set(id)) {
        isChanged = 1;
        if (!m_mask.isSet(1))
            m_mask.set(1);
    }
    return isChanged;
}

int CWaypointDetailProperty::setType(unsigned char type)
{
    int isChanged = 0;
    if (m_type.set(type)) {
        isChanged = 1;
        if (!m_mask.isSet(2))
            m_mask.set(2);
    }
    return isChanged;
}

int CWaypointDetailProperty::setDistance(unsigned short distance)
{
    int isChanged = 0;
    if (m_distance.set(distance)) {
        isChanged = 1;
        if (!m_mask.isSet(3))
            m_mask.set(3);
    }
    return isChanged;
}

int CWaypointDetailProperty::setDirection(unsigned short direction)
{
    int isChanged = 0;
    if (m_direction.set(direction)) {
        isChanged = 1;
        if (!m_mask.isSet(4))
            m_mask.set(4);
    }
    return isChanged;
}

int CWaypointDetailProperty::setTime(unsigned short time)
{
    int isChanged = 0;
    if (m_time.set(time)) {
        isChanged = 1;
        if (!m_mask.isSet(5))
            m_mask.set(5);
    }
    return isChanged;
}

class CWaypointGuidanceProperty {
public:
    int setActive(unsigned active) __asm__("FUN_08e0da7c");
    int setMode(unsigned mode) __asm__("FUN_08e0dad4");
    int setRouteId(unsigned id) __asm__("FUN_08e0db2c");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_active;
    CHBParaNumber m_mode;
    CHBParaNumber m_routeId;
};

int CWaypointGuidanceProperty::setActive(unsigned active)
{
    int isAdded = 0;
    if (m_active.set(active)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CWaypointGuidanceProperty::setMode(unsigned mode)
{
    int isAdded = 0;
    if (m_mode.set(mode)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CWaypointGuidanceProperty::setRouteId(unsigned id)
{
    int isAdded = 0;
    if (m_routeId.set(id)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CWaypointStatusProperty {
public:
    int setState(unsigned state) __asm__("FUN_08e0dd3c");
    int setCount(unsigned count) __asm__("FUN_08e0dd94");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_state;
    CHBParaNumber m_count;
};

int CWaypointStatusProperty::setState(unsigned state)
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

int CWaypointStatusProperty::setCount(unsigned count)
{
    int isAdded = 0;
    if (m_count.set(count)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CNextWaypointProperty {
public:
    int setIndex(unsigned char index) __asm__("FUN_08e0e1d8");
    int setDistance(unsigned distance) __asm__("FUN_08e0e230");
    int setDirection(unsigned direction) __asm__("FUN_08e0e288");
    int setTime(unsigned time) __asm__("FUN_08e0e2e0");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_index;
    CHBParaNumber m_distance;
    CHBParaNumber m_direction;
    CHBParaNumber m_time;
};

int CNextWaypointProperty::setIndex(unsigned char index)
{
    int isAdded = 0;
    if (m_index.set(index)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNextWaypointProperty::setDistance(unsigned distance)
{
    int isAdded = 0;
    if (m_distance.set(distance)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNextWaypointProperty::setDirection(unsigned direction)
{
    int isAdded = 0;
    if (m_direction.set(direction)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNextWaypointProperty::setTime(unsigned time)
{
    int isAdded = 0;
    if (m_time.set(time)) {
        if (!m_mask.isSet(3)) {
            m_mask.set(3);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CWaypointCompassProperty {
public:
    int setHeading(int heading) __asm__("FUN_08e0e564");
    int setBearing(unsigned bearing) __asm__("FUN_08e0e5c0");
    int setDistance(unsigned distance) __asm__("FUN_08e0e618");
    int setState(unsigned state) __asm__("FUN_08e0e670");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_heading;
    CHBParaNumber m_bearing;
    CHBParaNumber m_distance;
    CHBParaNumber m_state;
};

int CWaypointCompassProperty::setHeading(int heading)
{
    int isAdded = 0;
    if (m_heading.set((unsigned char)heading)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CWaypointCompassProperty::setBearing(unsigned bearing)
{
    int isAdded = 0;
    if (m_bearing.set(bearing)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CWaypointCompassProperty::setDistance(unsigned distance)
{
    int isAdded = 0;
    if (m_distance.set(distance)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CWaypointCompassProperty::setState(unsigned state)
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

class CWaypointArrivalProperty {
public:
    int setDistance(int distance) __asm__("FUN_08e0e8d4");
    int setTime(int time) __asm__("FUN_08e0e92c");
    int setState(unsigned char state) __asm__("FUN_08e0e984");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_distance;
    CHBParaBool m_time;
    CHBParaNumber m_state;
};

int CWaypointArrivalProperty::setDistance(int distance)
{
    int isAdded = 0;
    if (m_distance.set(distance)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CWaypointArrivalProperty::setTime(int time)
{
    int isAdded = 0;
    if (m_time.set(time)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CWaypointArrivalProperty::setState(unsigned char state)
{
    int isAdded = 0;
    if (m_state.set(state)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CWaypointSpeedProperty {
public:
    int setSpeed(int speed) __asm__("FUN_08e0ebe8");
    int setAverage(int average) __asm__("FUN_08e0ec40");
    int setState(unsigned char state) __asm__("FUN_08e0ec98");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_speed;
    CHBParaBool m_average;
    CHBParaNumber m_state;
};

int CWaypointSpeedProperty::setSpeed(int speed)
{
    int isAdded = 0;
    if (m_speed.set(speed)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CWaypointSpeedProperty::setAverage(int average)
{
    int isAdded = 0;
    if (m_average.set(average)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CWaypointSpeedProperty::setState(unsigned char state)
{
    int isAdded = 0;
    if (m_state.set(state)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CWaypointAltitudeProperty {
public:
    int setAltitude(unsigned char altitude) __asm__("FUN_08e0eea8");
    int setState(unsigned char state) __asm__("FUN_08e0ef00");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_altitude;
    CHBParaNumber m_state;
};

int CWaypointAltitudeProperty::setAltitude(unsigned char altitude)
{
    int isAdded = 0;
    if (m_altitude.set(altitude)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CWaypointAltitudeProperty::setState(unsigned char state)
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

class CWaypointPositionProperty {
public:
    int setLongitude(unsigned short longitude) __asm__("FUN_08e0f710");
    int setLatitude(short latitude) __asm__("FUN_08e0f768");
    int setAltitude(short altitude) __asm__("FUN_08e0f7c0");
    int setHeading(short heading) __asm__("FUN_08e0f818");
    int setState(unsigned char state) __asm__("FUN_08e0f870");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_longitude;
    CHBParaNumber m_latitude;
    CHBParaNumber m_altitude;
    CHBParaNumber m_heading;
    CHBParaNumber m_state;
};

int CWaypointPositionProperty::setLongitude(unsigned short longitude)
{
    int isAdded = 0;
    if (m_longitude.set(longitude)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CWaypointPositionProperty::setLatitude(short latitude)
{
    int isAdded = 0;
    if (m_latitude.set(latitude)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CWaypointPositionProperty::setAltitude(short altitude)
{
    int isAdded = 0;
    if (m_altitude.set(altitude)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CWaypointPositionProperty::setHeading(short heading)
{
    int isAdded = 0;
    if (m_heading.set(heading)) {
        if (!m_mask.isSet(3)) {
            m_mask.set(3);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CWaypointPositionProperty::setState(unsigned char state)
{
    int isAdded = 0;
    if (m_state.set(state)) {
        if (!m_mask.isSet(4)) {
            m_mask.set(4);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CWaypointTrackProperty {
public:
    int setIndex(unsigned short index) __asm__("FUN_08e0fb58");
    int setCount(short count) __asm__("FUN_08e0fbb0");
    int setLength(short length) __asm__("FUN_08e0fc08");
    int setTime(short time) __asm__("FUN_08e0fc60");
    int setState(unsigned char state) __asm__("FUN_08e0fcb8");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_index;
    CHBParaNumber m_count;
    CHBParaNumber m_length;
    CHBParaNumber m_time;
    CHBParaNumber m_state;
};

int CWaypointTrackProperty::setIndex(unsigned short index)
{
    int isAdded = 0;
    if (m_index.set(index)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CWaypointTrackProperty::setCount(short count)
{
    int isAdded = 0;
    if (m_count.set(count)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CWaypointTrackProperty::setLength(short length)
{
    int isAdded = 0;
    if (m_length.set(length)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CWaypointTrackProperty::setTime(short time)
{
    int isAdded = 0;
    if (m_time.set(time)) {
        if (!m_mask.isSet(3)) {
            m_mask.set(3);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CWaypointTrackProperty::setState(unsigned char state)
{
    int isAdded = 0;
    if (m_state.set(state)) {
        if (!m_mask.isSet(4)) {
            m_mask.set(4);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CWaypointImportProperty {
public:
    int setSession(unsigned short session) __asm__("FUN_08e100f0");
    int setImported(short count) __asm__("FUN_08e10148");
    int setRejected(short count) __asm__("FUN_08e101a0");
    int setTotal(short count) __asm__("FUN_08e101f8");
    int setState(unsigned char state) __asm__("FUN_08e10250");
    int setText(const CHBMessageStream &text) __asm__("FUN_08e102a8");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaNumber m_session;
    char m_380[24];
    CHBParaNumber m_imported;
    CHBParaNumber m_rejected;
    CHBParaNumber m_total;
    CHBParaNumber m_state;
    CHBParaStream m_text;
};

int CWaypointImportProperty::setSession(unsigned short session)
{
    int isChanged = 0;
    if (m_session.set(session)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

int CWaypointImportProperty::setImported(short count)
{
    int isChanged = 0;
    if (m_imported.set(count)) {
        isChanged = 1;
        if (!m_mask.isSet(1))
            m_mask.set(1);
    }
    return isChanged;
}

int CWaypointImportProperty::setRejected(short count)
{
    int isChanged = 0;
    if (m_rejected.set(count)) {
        isChanged = 1;
        if (!m_mask.isSet(2))
            m_mask.set(2);
    }
    return isChanged;
}

int CWaypointImportProperty::setTotal(short count)
{
    int isChanged = 0;
    if (m_total.set(count)) {
        isChanged = 1;
        if (!m_mask.isSet(3))
            m_mask.set(3);
    }
    return isChanged;
}

int CWaypointImportProperty::setState(unsigned char state)
{
    int isChanged = 0;
    if (m_state.set(state)) {
        isChanged = 1;
        if (!m_mask.isSet(4))
            m_mask.set(4);
    }
    return isChanged;
}

int CWaypointImportProperty::setText(const CHBMessageStream &text)
{
    int isChanged = 0;
    if (m_text.setValueStream(&text)) {
        isChanged = 1;
        if (!m_mask.isSet(5))
            m_mask.set(5);
    }
    return isChanged;
}

class CWaypointExportProperty {
public:
    int setSession(unsigned short session) __asm__("FUN_08e10db0");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[168];
    CHBParaNumber m_session;
};

int CWaypointExportProperty::setSession(unsigned short session)
{
    int isChanged = 0;
    if (m_session.set(session)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CTrailRecordingProperty {
public:
    int setState(unsigned state) __asm__("FUN_08e1132c");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[100];
    CHBParaNumber m_state;
};

int CTrailRecordingProperty::setState(unsigned state)
{
    int isChanged = 0;
    if (m_state.set(state)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CNavVersionProperty {
public:
    int setHardware(unsigned char version) __asm__("FUN_08e1254c");
    int setMinor(unsigned char version) __asm__("FUN_08e125a4");
    int setRevision(unsigned char version) __asm__("FUN_08e125fc");
    int setMajor(unsigned char version) __asm__("FUN_08e12654");
    int setBuild(unsigned short build) __asm__("FUN_08e126ac");
    int setDatabase(unsigned short database) __asm__("FUN_08e127b4");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_hardware;
    CHBParaNumber m_minor;
    CHBParaNumber m_revision;
    CHBParaNumber m_major;
    CHBParaNumber m_build;
    char m_452[96];
    CHBParaNumber m_database;
};

int CNavVersionProperty::setHardware(unsigned char version)
{
    int isAdded = 0;
    if (m_hardware.set(version)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavVersionProperty::setMinor(unsigned char version)
{
    int isAdded = 0;
    if (m_minor.set(version)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavVersionProperty::setRevision(unsigned char version)
{
    int isAdded = 0;
    if (m_revision.set(version)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavVersionProperty::setMajor(unsigned char version)
{
    int isAdded = 0;
    if (m_major.set(version)) {
        if (!m_mask.isSet(3)) {
            m_mask.set(3);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavVersionProperty::setBuild(unsigned short build)
{
    int isAdded = 0;
    if (m_build.set(build)) {
        if (!m_mask.isSet(4)) {
            m_mask.set(4);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CNavVersionProperty::setDatabase(unsigned short database)
{
    int isAdded = 0;
    if (m_database.set(database)) {
        if (!m_mask.isSet(7)) {
            m_mask.set(7);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CRouteListProperty {
public:
    int setCount(unsigned count) __asm__("FUN_08e15f34");
    int setRoutes(const CHBMessageStream &routes) __asm__("FUN_08e15f8c");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[220];
    CHBParaNumber m_count;
    CHBParaStream m_routes;
};

int CRouteListProperty::setCount(unsigned count)
{
    int isChanged = 0;
    if (m_count.set(count)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

int CRouteListProperty::setRoutes(const CHBMessageStream &routes)
{
    int isChanged = 0;
    if (m_routes.setValueStream(&routes)) {
        isChanged = 1;
        if (!m_mask.isSet(1))
            m_mask.set(1);
    }
    return isChanged;
}

class CRouteStatusProperty {
public:
    int setRouteHandle(unsigned short handle) __asm__("FUN_08e16324");
    int setState(unsigned char state) __asm__("FUN_08e1637c");
    int setProgress(unsigned short progress) __asm__("FUN_08e163d4");
    int setLength(int length) __asm__("FUN_08e1642c");
    int setTime(int time) __asm__("FUN_08e16484");
    int setDelay(int delay) __asm__("FUN_08e164dc");
    int setCriteria(int criteria) __asm__("FUN_08e16534");
    int setAvoided(int avoided) __asm__("FUN_08e1658c");
    int setOptions(int options) __asm__("FUN_08e165e4");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_routeHandle;
    CHBParaNumber m_state;
    CHBParaNumber m_progress;
    CHBParaNumber m_length;
    CHBParaNumber m_time;
    CHBParaNumber m_delay;
    CHBParaNumber m_criteria;
    CHBParaNumber m_avoided;
    CHBParaNumber m_options;
};

int CRouteStatusProperty::setRouteHandle(unsigned short handle)
{
    int isAdded = 0;
    if (m_routeHandle.set(handle)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CRouteStatusProperty::setState(unsigned char state)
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

int CRouteStatusProperty::setProgress(unsigned short progress)
{
    int isAdded = 0;
    if (m_progress.set(progress)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CRouteStatusProperty::setLength(int length)
{
    int isAdded = 0;
    if (m_length.set(length)) {
        if (!m_mask.isSet(3)) {
            m_mask.set(3);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CRouteStatusProperty::setTime(int time)
{
    int isAdded = 0;
    if (m_time.set(time)) {
        if (!m_mask.isSet(4)) {
            m_mask.set(4);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CRouteStatusProperty::setDelay(int delay)
{
    int isAdded = 0;
    if (m_delay.set(delay)) {
        if (!m_mask.isSet(5)) {
            m_mask.set(5);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CRouteStatusProperty::setCriteria(int criteria)
{
    int isAdded = 0;
    if (m_criteria.set(criteria)) {
        if (!m_mask.isSet(6)) {
            m_mask.set(6);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CRouteStatusProperty::setAvoided(int avoided)
{
    int isAdded = 0;
    if (m_avoided.set(avoided)) {
        if (!m_mask.isSet(7)) {
            m_mask.set(7);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CRouteStatusProperty::setOptions(int options)
{
    int isAdded = 0;
    if (m_options.set(options)) {
        if (!m_mask.isSet(8)) {
            m_mask.set(8);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CGpsInfoProperty {
public:
    int setFix(int fix) __asm__("FUN_08e16920");
    int setVisible(int visible) __asm__("FUN_08e1697c");
    int setUsed(int used) __asm__("FUN_08e169d8");
    int setHdop(int hdop) __asm__("FUN_08e16a34");
    int setVdop(int vdop) __asm__("FUN_08e16a90");
    int setPdop(int pdop) __asm__("FUN_08e16aec");
    int setTime(const CHBMessageStream &time) __asm__("FUN_08e16b48");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_fix;
    CHBParaNumber m_visible;
    CHBParaNumber m_used;
    CHBParaNumber m_hdop;
    CHBParaNumber m_vdop;
    CHBParaNumber m_pdop;
    CHBParaStream m_time;
};

int CGpsInfoProperty::setFix(int fix)
{
    int isAdded = 0;
    if (m_fix.set((unsigned char)fix)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CGpsInfoProperty::setVisible(int visible)
{
    int isAdded = 0;
    if (m_visible.set((unsigned char)visible)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CGpsInfoProperty::setUsed(int used)
{
    int isAdded = 0;
    if (m_used.set((unsigned char)used)) {
        if (!m_mask.isSet(2)) {
            m_mask.set(2);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CGpsInfoProperty::setHdop(int hdop)
{
    int isAdded = 0;
    if (m_hdop.set((unsigned char)hdop)) {
        if (!m_mask.isSet(3)) {
            m_mask.set(3);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CGpsInfoProperty::setVdop(int vdop)
{
    int isAdded = 0;
    if (m_vdop.set((unsigned char)vdop)) {
        if (!m_mask.isSet(4)) {
            m_mask.set(4);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CGpsInfoProperty::setPdop(int pdop)
{
    int isAdded = 0;
    if (m_pdop.set((unsigned char)pdop)) {
        if (!m_mask.isSet(5)) {
            m_mask.set(5);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CGpsInfoProperty::setTime(const CHBMessageStream &time)
{
    int isAdded = 0;
    if (m_time.setValueStream(&time)) {
        if (!m_mask.isSet(6)) {
            m_mask.set(6);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CDatabaseUpdateProperty {
public:
    int setProgress(const CHBMessageStream &progress) __asm__("FUN_08e1880c");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[124];
    CHBParaStream m_progress;
};

int CDatabaseUpdateProperty::setProgress(const CHBMessageStream &progress)
{
    int isChanged = 0;
    if (m_progress.setValueStream(&progress)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CActiveTripProperty {
public:
    int setTripId(int id) __asm__("FUN_08e18a6c");
    int setTrip(const CHBMessageStream &trip) __asm__("FUN_08e18ac8");

private:
    char m_0[180];
    CHBParameterMask m_mask;
    char m_192[140];
    CHBParaNumber m_tripId;
    CHBParaStream m_trip;
};

int CActiveTripProperty::setTripId(int id)
{
    int isAdded = 0;
    if (m_tripId.set((unsigned char)id)) {
        if (!m_mask.isSet(0)) {
            m_mask.set(0);
            isAdded = 1;
        }
    }
    return isAdded;
}

int CActiveTripProperty::setTrip(const CHBMessageStream &trip)
{
    int isAdded = 0;
    if (m_trip.setValueStream(&trip)) {
        if (!m_mask.isSet(1)) {
            m_mask.set(1);
            isAdded = 1;
        }
    }
    return isAdded;
}

class CDatabaseActivationProperty {
public:
    int setState(unsigned short state) __asm__("FUN_08e18e7c");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[172];
    CHBParaNumber m_state;
};

int CDatabaseActivationProperty::setState(unsigned short state)
{
    int isChanged = 0;
    if (m_state.set(state)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CSpeechTestProperty {
public:
    int setResult(unsigned short result) __asm__("FUN_08e19230");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[172];
    CHBParaNumber m_result;
};

int CSpeechTestProperty::setResult(unsigned short result)
{
    int isChanged = 0;
    if (m_result.set(result)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CTripExportProperty {
public:
    int setTripId(unsigned id) __asm__("FUN_08e198d4");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[76];
    CHBParaNumber m_tripId;
};

int CTripExportProperty::setTripId(unsigned id)
{
    int isChanged = 0;
    if (m_tripId.set(id)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}

class CTripListProperty {
public:
    int setTrips(const CHBMessageStream &trips) __asm__("FUN_08e19bf8");

private:
    char m_0[268];
    CHBParameterMask m_mask;
    char m_280[144];
    CHBParaStream m_trips;
};

int CTripListProperty::setTrips(const CHBMessageStream &trips)
{
    int isChanged = 0;
    if (m_trips.setValueStream(&trips)) {
        isChanged = 1;
        if (!m_mask.isSet(0))
            m_mask.set(0);
    }
    return isChanged;
}
