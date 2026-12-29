/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN11CNavCountryC1Ev=0x08339182 _ZN18CGNavAppAttributeQD1Ev=0x08339198 _ZN12CNavTextInfoC1Ev=0x0833922a _ZN12CNavSignpostD1Ev=0x08052a70 _ZN12CNavLocationD1Ev=0x080ff20c _ZN16CGNavAppVicinityD1Ev=0x08339df4 _ZN11CNavPoiInfoC1Ev=0x08339e90 _ZN18CGNavAppRouteTitleC1Ev=0x0833a4a4 _ZN9CHBStringD1Ev=0x08077774 _ZN18CGNavAppRouteTitleD1Ev=0x0833a4e0 _ZN10SNavItem73C1Ev=0x0833a6d0 _ZN20CGNavDevLanguageCodeC2Ev=0x0833a654 _ZN15CNavSpeakerDataC1Ev=0x0833a810 _ZN11CNavSpeakerC1Ev=0x0833a87c _ZN10CNavGeoPosD1Ev=0x0834043a _ZN6CGPoisD1Ev=0x08106e98 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN17CGMapManeuverInfoD1Ev=0x0833fb48 _ZN11CGSegmentIdD1Ev=0x081b0388 _ZN14CGRouteSegmentD1Ev=0x0833b30c _ZN12CNavMapStateC1Ev=0x0833c740 _ZN10CNavGeoPosC2Ev=0x08340410 _ZN12CNavPositionC1Ev=0x0833c870 _ZN15CNavGeoPositionC2ERKS_=0x08340424 _ZN19CNavVehiclePositionC1ERKS_=0x0833c894 _ZN10CNavGeoPosC1Ev=0x08340410 _ZN13CGNavDevValueC1Ev=0x0833ca18 _ZN13CGNavDevValueD1Ev=0x0833caf4 _ZTV15CNavRouteOption=0x0948bdb8 _ZN15CNavRouteOptionC1Ev=0x0833d098 */
#include "CHBString.h"

#pragma interface

class CGMapManeuverInfo {
public:
    ~CGMapManeuverInfo();

    int m_0;
};

class CGNavAppAttributeQ {
public:
    ~CGNavAppAttributeQ();
};

class CGNavAppRouteTitle {
public:
    CGNavAppRouteTitle();
    ~CGNavAppRouteTitle();

    int m_0;
    int m_4;
    CHBString m_8;
};

class CNavSignpost {
public:
    ~CNavSignpost();

    int m_0;
};

class CNavLocation {
public:
    ~CNavLocation();

    int m_0;
};

class CGNavAppVicinity {
public:
    ~CGNavAppVicinity();

    int m_0;
    CNavLocation m_4;
    int m_8[7];
    CNavLocation m_36;
    int m_40[7];
    CNavLocation m_68;
    int m_72[7];
    CNavSignpost m_100;
    int m_104[5];
    CNavSignpost m_124;
    int m_128[5];
    CNavSignpost m_148;
};

class CGNavDevLanguageCode {
public:
    CGNavDevLanguageCode();

    int m_0;
};

class CNavGeoPos {
public:
    CNavGeoPos();
    ~CNavGeoPos();

    int m_0;
};

class CGNavDevValue {
public:
    CGNavDevValue();
    ~CGNavDevValue();

    CHBString m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    CNavGeoPos m_36;
    int m_40;
    CHBString m_44;
    CHBString m_48;
    int m_52;
    CHBString m_56;
    CHBString m_60;
    int m_64;
};

class CGPois {
public:
    ~CGPois();

    int m_0;
};

class CMostPayload {
public:
    ~CMostPayload();

    int m_0;
};

class CGSegmentId {
public:
    ~CGSegmentId();

    int m_0;
};

class CGRouteSegment {
public:
    ~CGRouteSegment();

    int m_0[3];
    CGSegmentId m_12;
    int m_16[4];
    CGSegmentId m_32;
    int m_36[12];
    CNavLocation m_84;
    int m_88[11];
    CNavGeoPos m_132;
    int m_136;
    CNavGeoPos m_140;
    int m_144;
    CNavGeoPos m_148;
    int m_152;
    CNavGeoPos m_156;
    int m_160;
    CNavGeoPos m_164;
    int m_168;
    CNavGeoPos m_172;
    int m_176;
    CHBString m_180;
    CHBString m_184;
    CHBString m_188;
    CGMapManeuverInfo m_192;
    int m_196[5];
    CMostPayload m_216;
    int m_220[5];
    CNavSignpost m_240;
    int m_244[8];
    CGPois m_276;
    int m_280[15];
    CHBString m_340;
    int m_344[4];
    CNavGeoPos m_360;
};

class CNavCountry {
public:
    CNavCountry();

    signed char m_0;
    signed char m_1;
};

class CNavGeoPosition {
public:
    CNavGeoPosition(const CNavGeoPosition &other);

    int m_0[2];
};

class CNavMapState {
public:
    CNavMapState();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    signed char m_24;
};

class CNavPoiInfo {
public:
    CNavPoiInfo();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
};

class CNavPosition : public CNavGeoPos {
public:
    CNavPosition();
    const CNavGeoPos &getCoordinates() const __asm__("FUN_080f905e");

    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CNavRouteOption {
public:
    CNavRouteOption();
    virtual ~CNavRouteOption();

    int m_4;
    int m_8;
};

class CNavSpeakerData {
public:
    CNavSpeakerData();

    int m_0;
};

class CNavSpeaker : public CGNavDevLanguageCode {
public:
    CNavSpeaker();

    CHBString m_4;
    CNavSpeakerData m_8;
};

class CNavTextInfo {
public:
    CNavTextInfo();

    int m_0;
    int m_4;
    signed char m_8;
};

class CNavVehiclePosition : public CNavGeoPosition {
public:
    CNavVehiclePosition(const CNavVehiclePosition &other);

    int m_8;
    int m_12;
    int m_16;
};

class SNavItem73 {
public:
    SNavItem73();

    signed char m_0;
    char m_1[3];
    CHBString m_4;
    int m_8;
};

CNavCountry::CNavCountry()
{
    m_0 = 0;
    m_1 = 0;
}

CGNavAppAttributeQ::~CGNavAppAttributeQ()
{
}

CNavTextInfo::CNavTextInfo()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

CGNavAppVicinity::~CGNavAppVicinity()
{
}

CNavPoiInfo::CNavPoiInfo()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_32 = 0;
}

CGNavAppRouteTitle::CGNavAppRouteTitle()
    : m_0(0), m_4(0)
{
}

CGNavAppRouteTitle::~CGNavAppRouteTitle()
{
}

SNavItem73::SNavItem73()
    : m_0(0), m_8(0)
{
}

CNavSpeaker::CNavSpeaker()
{
}

CGRouteSegment::~CGRouteSegment()
{
}

CNavMapState::CNavMapState()
{
    m_0 = 255;
    m_4 = 255;
    m_8 = 255;
    m_12 = 255;
    m_16 = 255;
    m_20 = 255;
    m_24 = 0;
}

CNavPosition::CNavPosition()
{
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
}

CNavVehiclePosition::CNavVehiclePosition(const CNavVehiclePosition &other)
    : CNavGeoPosition(other)
{
    m_8 = other.m_8;
    m_12 = other.m_12;
    m_16 = other.m_16;
}

CGNavDevValue::CGNavDevValue()
    : m_4(0), m_8(0), m_12(0), m_16(0), m_20(0), m_24(0), m_28(0), m_32(0), m_52(0), m_64(0)
{
}

CGNavDevValue::~CGNavDevValue()
{
}

CNavRouteOption::CNavRouteOption()
{
    m_8 = 0;
    m_4 = 1;
}

const CNavGeoPos &CNavPosition::getCoordinates() const
{
    return *this;
}
