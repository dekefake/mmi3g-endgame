/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN16CNavDatabaseInfoD1Ev=0x0856f88c _ZN24CNavPacketDescriptorDataD1Ev=0x0856f8cc _ZN21CPNavPacketDescriptorD1Ev=0x0856f8f4 _ZN17CRouteListElementC1Ev=0x08570000 _ZN13CatalogFieldPD1Ev=0x08563ce8 _ZN13CatalogFieldKD1Ev=0x0857401c _ZN7CFieldGC1Ev=0x0856ffe0 _ZN13CNavSignEntryC1Ev=0x085740c8 _ZN16CHBSqlStringListD1Ev=0x0804d4b0 _ZN12CChannelListD1Ev=0x0808588c _ZN19CWorkerThreadResultD1Ev=0x085741c4 _ZN12CNavSignpostD1Ev=0x08052a70 _ZN17CGMapManeuverInfoD2Ev=0x0833fb48 _ZN21CGManeuverDescriptionD1Ev=0x085742ec _ZN19CNavManeuverPoiDataC1Ev=0x08569d10 _ZN15CNavManeuverPoiC1Ev=0x08574618 _ZN15CNavListElementD1Ev=0x08574ba4 _ZN11CFieldRBaseC2Ev=0x08574bd8 _ZN7CFieldRC1Ev=0x08574c50 _ZN17CGMapManeuverInfoC2Ev=0x0833fb94 _ZN12CNavSignpostC1Ev=0x08340e70 _ZN21CGManeuverDescriptionC1Ev=0x08d2fb2c */
#include "CHBString.h"

class CChannelList {
public:
    ~CChannelList();

    int m_0;
};

class CFieldG {
public:
    CFieldG();

    int m_0;
};

class CFieldRBase {
public:
    CFieldRBase();

    int m_0;
};

class CFieldR : public CFieldRBase {
public:
    CFieldR();
};

class CGMapManeuverInfo {
public:
    CGMapManeuverInfo();
    ~CGMapManeuverInfo();

    int m_0[6];
};

class CNavSignpost {
public:
    CNavSignpost();
    ~CNavSignpost();

    int m_0;
};

class CGManeuverDescription : public CGMapManeuverInfo {
public:
    CGManeuverDescription();
    ~CGManeuverDescription();

    CNavSignpost m_24;
    int m_28[5];
    int m_48;
    short m_52;
};

class CHBSqlStringList {
public:
    ~CHBSqlStringList();

    int m_0;
};

class CNavDatabaseInfo {
public:
    ~CNavDatabaseInfo();

    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
};

class CNavListElement {
public:
    ~CNavListElement();

    CHBString m_0;
    int m_4[7];
    CHBString m_32;
    int m_36[4];
    CHBString m_52;
    CHBString m_56;
};

class CNavManeuverPoiData {
public:
    CNavManeuverPoiData();

    int m_0;
};

class CNavManeuverPoi {
public:
    CNavManeuverPoi();

    int m_0[2];
    CNavManeuverPoiData m_8;
};

class CNavPacketDescriptorData {
public:
    ~CNavPacketDescriptorData();

    int m_0;
};

class CNavSignEntry {
public:
    CNavSignEntry();

    int m_0[2];
    CFieldG m_8;
    int m_12[4];
    CHBString m_28;
    CHBString m_32;
};

class CPNavPacketDescriptor {
public:
    ~CPNavPacketDescriptor();

    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
    CHBString m_28;
    CHBString m_32;
    CHBString m_36;
    CHBString m_40;
    CNavPacketDescriptorData m_44;
    int m_48[3];
    CHBString m_60;
};

class CRouteListElement {
public:
    CRouteListElement();

    int m_0[3];
    CHBString m_12;
};

class CWorkerThreadResult {
public:
    ~CWorkerThreadResult();

    int m_0;
    CChannelList m_4;
    int m_8[3];
    CHBString m_20;
    CHBSqlStringList m_24;
};

class CatalogFieldP {
public:
    ~CatalogFieldP();

    int m_0;
};

class CatalogFieldK {
public:
    ~CatalogFieldK();

    int m_0[11];
    CatalogFieldP m_44;
    int m_48[17];
    CatalogFieldP m_116;
};

CNavDatabaseInfo::~CNavDatabaseInfo()
{
}

CPNavPacketDescriptor::~CPNavPacketDescriptor()
{
}

CRouteListElement::CRouteListElement()
{
}

CatalogFieldK::~CatalogFieldK()
{
}

CNavSignEntry::CNavSignEntry()
{
}

CWorkerThreadResult::~CWorkerThreadResult()
{
}

CGManeuverDescription::~CGManeuverDescription()
{
}

CNavManeuverPoi::CNavManeuverPoi()
{
}

CNavListElement::~CNavListElement()
{
}

CFieldR::CFieldR()
{
}

CGManeuverDescription::CGManeuverDescription()
{
    m_48 = 0;
    m_52 = 0;
}
