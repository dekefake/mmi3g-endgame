/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CNavTripStarts;
class CNavTripStation;

class CNavRISegmentInfoList {
public:
    int getLocationList(int type, CNavTripStarts &locations) const __asm__("FUN_08e353bc");
    int getText(int type, CHBString &text) const __asm__("FUN_08e35870");

    int m_0;
};

class CGMostRouteSection : public CNavRISegmentInfoList {
public:
    int turnToStreet(CHBString &street) const __asm__("FUN_08e35908");
};

class CNavTripSegmentList {
public:
    const CNavTripStation &at(int index) const __asm__("FUN_08e32040");

    int m_0;
};

class CGNavDevTestTrip {
public:
    const CNavTripStation &at(int index) const __asm__("FUN_08e34b10");

    int m_0[2];
    CNavTripSegmentList m_8;
};

class CNavSectionData : public CNavRISegmentInfoList {
public:
    int getPoisOnRoute(CNavTripStarts &locations) const __asm__("FUN_08e35500");
    int getPois(CNavTripStarts &locations) const __asm__("FUN_08e35518");
};

const CNavTripStation &CGNavDevTestTrip::at(int index) const
{
    return m_8.at(index);
}

int CNavSectionData::getPoisOnRoute(CNavTripStarts &locations) const
{
    return getLocationList(44, locations);
}

int CNavSectionData::getPois(CNavTripStarts &locations) const
{
    return getLocationList(43, locations);
}

int CGMostRouteSection::turnToStreet(CHBString &street) const
{
    return getText(4, street);
}
