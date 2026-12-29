/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV16CGMapFeatureInfo=0x0948ae38 _ZN19CMapFeatureInfoDataC1Ev=0x08114f2c _ZN16CGMapFeatureInfoC1ERK14CGMapRoutePath=0x08338c2c _ZN15CNavVersionInfoC1Ev=0x08339326 _ZTV15CNavRouteOption=0x0948bdb8 _ZN15CNavRouteOptionC1Ei=0x0833d210 _ZN15CNavRouteOptionD1Ev=0x0833d48c _ZN9CHBStringD1Ev=0x08077774 _ZN20CGDestinationEntriesD2Ev=0x0833ed7c _ZN9CNavRouteD1Ev=0x0833edd4 _ZN19CNavLocationDetailsD2Ev=0x08112304 _ZN14CNavRoutePointD1Ev=0x0833f620 _ZN19CNavLocationDetailsC2ERKS_=0x083453cc _ZN15CNavRouteOptionC1ERKS_=0x0833d0b8 _ZN14CNavRoutePointC1ERK19CNavLocationDetailsRK15CNavRouteOptioni=0x0833f648 _ZN20CHmiRouteDestinationC1ERKS_=0x0833f684 _ZN19CNavLocationDetailsC2Ev=0x08345418 _ZN15CNavRouteOptionC1Ev=0x0833d098 _ZN14CNavRoutePointC1Ev=0x0833f6c0 _ZN11CRGSElementC1Ev=0x0833f99c _ZN20CMapManeuverInfoBaseD2Ev=0x0833faf0 _ZN17CGMapManeuverInfoD1Ev=0x0833fb48 _ZN10CNavGeoPosC1Ev=0x08340410 _ZN17CNavLocationEntryC1Ev=0x08340884 _ZN10CNavGeoPosD1Ev=0x0834043a _ZN17CNavLocationEntryD1Ev=0x08340920 _ZN16SMapviewerItem32C1Ev=0x08340b1c _ZN16CNavSignpostBaseC2Ev=0x08340e50 _ZN12CNavSignpostC1Ev=0x08340e70 _ZN12CNavLocationC1ERKS_=0x08343194 _ZN13CNavVoiceListC1Ev=0x08345548 */
#include "CHBString.h"

#pragma interface

class CGMapRoutePath;

class CGDestinationEntries {
public:
    ~CGDestinationEntries();

    int m_0[32];
};

class CMapFeatureInfoData {
public:
    CMapFeatureInfoData();

    int m_0;
};

class CGMapFeatureInfo {
public:
    CGMapFeatureInfo(const CGMapRoutePath &mapRoutePath);
    virtual ~CGMapFeatureInfo();

    CMapFeatureInfoData m_4;
};

class CMapManeuverInfoBase {
public:
    ~CMapManeuverInfoBase();

    int m_0;
};

class CGMapManeuverInfo : public CMapManeuverInfoBase {
public:
    ~CGMapManeuverInfo();
};

class CNavLocationDetails {
public:
    CNavLocationDetails();
    CNavLocationDetails(const CNavLocationDetails &other);
    ~CNavLocationDetails();

    int m_0[25];
};

class CNavRouteOption {
public:
    CNavRouteOption();
    CNavRouteOption(const CNavRouteOption &other);
    CNavRouteOption(int value);
    virtual ~CNavRouteOption();
    void setCriterion(int criterion) __asm__("FUN_0833d0d8");

    int m_4;
    int m_8;
};

class CHmiRouteDestination : public CNavLocationDetails {
public:
    CHmiRouteDestination(const CHmiRouteDestination &other);

    CNavRouteOption m_100;
    int m_112;
};

class CNavGeoPos {
public:
    CNavGeoPos();
    ~CNavGeoPos();

    int m_longitude;
    int m_latitude;
};

class CNavLocation {
public:
    CNavLocation(const CNavLocation &other);
    void init(const CNavLocation &other) __asm__("FUN_08343100");
};

class CNavLocationEntry {
public:
    CNavLocationEntry();
    ~CNavLocationEntry();

    int m_0;
    int m_4;
    CHBString m_name;
    CNavGeoPos m_position;
};

class CNavRoute : public CGDestinationEntries {
public:
    ~CNavRoute();

    CHBString m_128;
};

class CNavRoutePoint : public CNavLocationDetails {
public:
    CNavRoutePoint();
    CNavRoutePoint(const CNavLocationDetails &navLocationDetails, const CNavRouteOption &navRouteOption, int value);
    ~CNavRoutePoint();

    CNavRouteOption m_100;
    int m_112;
};

class CNavSignpostBase {
public:
    CNavSignpostBase();

    int m_0[5];
};

class CNavSignpost : public CNavSignpostBase {
public:
    CNavSignpost();

    short m_20;
};

class CNavVersionInfo {
public:
    CNavVersionInfo();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
};

class CNavVoiceList {
public:
    CNavVoiceList();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CRGSElement {
public:
    CRGSElement();

    int m_0;
    signed char m_4;
    signed char m_5;
};

class SMapviewerItem32 {
public:
    SMapviewerItem32();

    int m_0;
    CHBString m_4;
};

CGMapFeatureInfo::CGMapFeatureInfo(const CGMapRoutePath &mapRoutePath)
{
}

CNavVersionInfo::CNavVersionInfo()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
}

CNavRouteOption::CNavRouteOption(int value)
{
    m_8 = 0;
    m_4 = 1;
    setCriterion(value);
}

CNavRouteOption::~CNavRouteOption()
{
}

CNavRoute::~CNavRoute()
{
}

CNavRoutePoint::~CNavRoutePoint()
{
}

CNavRoutePoint::CNavRoutePoint(const CNavLocationDetails &navLocationDetails, const CNavRouteOption &navRouteOption, int value)
    : CNavLocationDetails(navLocationDetails), m_100(navRouteOption)
{
    m_112 = value;
}

CHmiRouteDestination::CHmiRouteDestination(const CHmiRouteDestination &other)
    : CNavLocationDetails(other), m_100(other.m_100)
{
    m_112 = other.m_112;
}

CNavRoutePoint::CNavRoutePoint()
{
    m_112 = 1;
}

CRGSElement::CRGSElement()
    : m_0(0), m_4(0), m_5(0)
{
}

CGMapManeuverInfo::~CGMapManeuverInfo()
{
}

CNavGeoPos::CNavGeoPos()
{
    m_longitude = 0;
    m_latitude = 0;
}

CNavLocationEntry::CNavLocationEntry()
    : m_0(0), m_4(0)
{
}

CNavLocationEntry::~CNavLocationEntry()
{
}

SMapviewerItem32::SMapviewerItem32()
    : m_0(0)
{
}

CNavSignpost::CNavSignpost()
{
    m_20 = 0;
}

CNavLocation::CNavLocation(const CNavLocation &other)
{
    init(other);
}

CNavVoiceList::CNavVoiceList()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}
