/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN14CNavStringListC1Ev=0x080642b0 _ZN13CNavRouteInfoC1Ev=0x0833535c _ZN19CGNavAppPoiPositionC1Ev=0x083354a0 _ZN16CNavDistanceInfoC1Ev=0x08335684 _ZN6CGPoisC1Ev=0x08148e04 _ZN14CNavMemoryInfoC1Ev=0x083357c0 _ZN12CNavTimeInfoC1Ev=0x08335b88 _ZN17CGCalculationListC1Ev=0x08335cf4 _ZN18CGNavAppAttributeKD1Ev=0x080fe54c _ZN9CNavRouteD1Ev=0x0833edd4 _ZN16CNavAppRouteDataD1Ev=0x0813bddc _ZN13CGNavAppRouteD1Ev=0x08335d0c _ZN17CNavConfigurationC1Ev=0x08336658 _ZN9CHBStringD1Ev=0x08077774 _ZN18CGSignPostRoadIconD1Ev=0x08336b4c _ZN18CGSignPostRoadInfoD1Ev=0x08336cb0 _ZTV12CNavSignText=0x0948a880 _ZN16CNavSignTextDataD1Ev=0x0816454c _ZN12CNavSignTextD1Ev=0x08336d20 _ZTV13CNavSignTexts=0x0948a890 _ZN17CNavSignTextsDataD1Ev=0x08336d80 _ZN13CNavSignTextsD1Ev=0x08336e20 _ZTV13CRoadInfoList=0x0948a890 _ZN17CRoadInfoListDataC1Ev=0x08336d60 _ZN13CRoadInfoListC1ERK13CRoadInfoData=0x083387bc */
#include "CHBString.h"

#pragma interface

class CRoadInfoData;

class CGCalculationList {
public:
    CGCalculationList();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CGNavAppAttributeK {
public:
    ~CGNavAppAttributeK();

    int m_0;
};

class CGNavAppPoiPosition {
public:
    CGNavAppPoiPosition();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CNavRoute {
public:
    ~CNavRoute();

    int m_0;
};

class CNavAppRouteData {
public:
    ~CNavAppRouteData();

    int m_0;
};

class CGNavAppRoute {
public:
    ~CGNavAppRoute();

    int m_0;
    CNavAppRouteData m_4;
    int m_8[3];
    CNavRoute m_20;
    int m_24[33];
    CGNavAppAttributeK m_156;
};

class CGPois {
public:
    CGPois();

    int m_0;
};

class CGSignPostRoadIcon {
public:
    ~CGSignPostRoadIcon();

    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
};

class CGSignPostRoadInfo {
public:
    ~CGSignPostRoadInfo();

    CHBString m_0;
    int m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
};

class CNavConfiguration {
public:
    CNavConfiguration();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
    int m_56;
    int m_60;
};

class CNavDistanceInfo {
public:
    CNavDistanceInfo();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CNavMemoryInfo {
public:
    CNavMemoryInfo();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    signed char m_20;
    char m_21[3];
    CGPois m_24;
};

class CNavStringList {
public:
    CNavStringList();

    int m_0;
};

class CNavRouteInfo {
public:
    CNavRouteInfo();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    CNavStringList m_16;
};

class CNavSignTextData {
public:
    ~CNavSignTextData();

    int m_0;
};

class CNavSignText {
public:
    virtual ~CNavSignText();

    CNavSignTextData m_4;
};

class CNavSignTextsData {
public:
    ~CNavSignTextsData();

    int m_0;
};

class CNavSignTexts {
public:
    virtual ~CNavSignTexts();

    CNavSignTextsData m_4;
    int m_8[9];
    CHBString m_44;
    CHBString m_48;
};

class CNavTimeInfo {
public:
    CNavTimeInfo();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CRoadInfoListData {
public:
    CRoadInfoListData();

    int m_0;
};

class CRoadInfoList {
public:
    CRoadInfoList(const CRoadInfoData &roadInfoData);
    virtual ~CRoadInfoList();
    void parse(const CRoadInfoData &pairs) __asm__("FUN_0833852c");

    CRoadInfoListData m_4;
    int m_8[9];
    CHBString m_44;
    CHBString m_48;
};

CNavRouteInfo::CNavRouteInfo()
    : m_0(0), m_4(0), m_8(0), m_12(0)
{
}

CGNavAppPoiPosition::CGNavAppPoiPosition()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
}

CNavDistanceInfo::CNavDistanceInfo()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

CNavMemoryInfo::CNavMemoryInfo()
    : m_0(0), m_4(0), m_8(0), m_12(0), m_16(0), m_20(0)
{
}

CNavTimeInfo::CNavTimeInfo()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

CGCalculationList::CGCalculationList()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

CGNavAppRoute::~CGNavAppRoute()
{
}

CNavConfiguration::CNavConfiguration()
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
    m_36 = 0;
    m_40 = 0;
    m_44 = 0;
    m_48 = 0;
    m_52 = 0;
    m_56 = 0;
    m_60 = 0;
}

CGSignPostRoadIcon::~CGSignPostRoadIcon()
{
}

CGSignPostRoadInfo::~CGSignPostRoadInfo()
{
}

CNavSignText::~CNavSignText()
{
}

CNavSignTexts::~CNavSignTexts()
{
}

CRoadInfoList::CRoadInfoList(const CRoadInfoData &roadInfoData)
{
    parse(roadInfoData);
}
