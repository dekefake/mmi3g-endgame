/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN18CGNavMetaDataEntryC1Ev=0x08151aa8 _ZN12CMostPayloadD1Ev=0x0807d524 _ZN13CGNavMetaDataD1Ev=0x08152f58 _ZN13CNavSegmentIdC1Ev=0x083397bc _ZN14CGNavRouteInfoC1Ev=0x08153228 _ZN17CNavRouteDataDataD1Ev=0x08153b6c _ZN9CHBStringD1Ev=0x08077774 _ZN9CNavRouteD1Ev=0x0833edd4 _ZN14CGNavRouteDataD1Ev=0x08153b84 _ZN25CGNavRouteMemoryContainerD1Ev=0x08153c24 _ZN10SNavItem25C1Ev=0x08156e60 _ZN19CNavMetaDataMapBaseC2Ev=0x081588dc _ZN16CGNavMetaDataMapC1ERKS_=0x08158914 */
#include "CHBString.h"

class CMostPayload {
public:
    CMostPayload();
    ~CMostPayload();

    int m_0;
};

class CGNavMetaData {
public:
    ~CGNavMetaData();

    int m_0;
    CMostPayload m_4;
};

class CGNavMetaDataEntry {
public:
    CGNavMetaDataEntry();

    int m_0[2];
    CMostPayload m_8;
};

class CNavMetaDataMapBase {
public:
    CNavMetaDataMapBase();

    int m_0;
};

class CGNavMetaDataMap : public CNavMetaDataMapBase {
public:
    CGNavMetaDataMap(const CGNavMetaDataMap &other);
};

class CNavRouteDataData {
public:
    ~CNavRouteDataData();

    int m_0;
};

class CNavRoute {
public:
    ~CNavRoute();

    int m_0;
};

class CGNavRouteData {
public:
    ~CGNavRouteData();

    int m_0;
    CNavRoute m_4;
    int m_8[34];
    CHBString m_144;
    CNavRouteDataData m_148;
};

class CNavSegmentId {
public:
    CNavSegmentId();

    int m_0;
};

class CGNavRouteInfo {
public:
    CGNavRouteInfo();

    int m_0;
    CHBString m_4;
    int m_8[5];
    CNavSegmentId m_28;
};

class CGNavRouteMemoryContainer {
public:
    ~CGNavRouteMemoryContainer();

    int m_0;
    CNavRoute m_4;
    int m_8[34];
    CHBString m_144;
    CNavRouteDataData m_148;
};

class SNavItem25 {
public:
    SNavItem25();

    int m_0;
    CMostPayload m_4;
};

CGNavMetaDataEntry::CGNavMetaDataEntry()
{
}

CGNavMetaData::~CGNavMetaData()
{
}

CGNavRouteInfo::CGNavRouteInfo()
{
}

CGNavRouteData::~CGNavRouteData()
{
}

CGNavRouteMemoryContainer::~CGNavRouteMemoryContainer()
{
}

SNavItem25::SNavItem25()
    : m_0(0)
{
}

CGNavMetaDataMap::CGNavMetaDataMap(const CGNavMetaDataMap &other)
{
}
