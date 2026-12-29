/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV10CRGRPEBase=0x094673b8 _ZN14CRGRPEBaseDataD1Ev=0x082c1aa8 _ZN10CRGRPEBaseD2Ev=0x082c1af4 _ZTV13CRGXacMapBase=0x0946753c _ZN13CRGXacMapBaseD2Ev=0x082c2e6c _ZN13SOrderedFieldC1Ev=0x082c32d2 _ZN10SSignEntryC1Ev=0x082c3aa2 _ZN9CNavPointC2Ev=0x082c30d4 _ZN11CRGManPointC1Ev=0x082c4490 _ZN13CNavRouteListD1Ev=0x0821e9f4 _ZN6CRGWayD1Ev=0x08286828 _ZN9CManPointD2Ev=0x08295c28 _ZN15CManeuverResultD1Ev=0x082c4844 */

#pragma interface

class CManPoint {
public:
    ~CManPoint();

    int m_0[12];
};

class CNavRouteList {
public:
    ~CNavRouteList();

    int m_0;
};

class CRGWay {
public:
    ~CRGWay();

    int m_0;
};

class CManeuverResult : public CManPoint {
public:
    ~CManeuverResult();

    CRGWay m_48;
    int m_52[63];
    CNavRouteList m_304;
};

class CNavPoint {
public:
    CNavPoint();

    int m_0[3];
};

class CRGManPoint : public CNavPoint {
public:
    CRGManPoint();

    int m_12;
    int m_16;
    int m_20;
};

class CRGRPEBaseData {
public:
    ~CRGRPEBaseData();

    int m_0;
};

class CRGRPEBase {
public:
    virtual ~CRGRPEBase();

    CRGRPEBaseData m_4;
};

class CRGXacMapBase {
public:
    virtual ~CRGXacMapBase();
};

class SOrderedField {
public:
    SOrderedField();

    int m_0;
    int m_4;
    int m_8;
};

class SSignEntry {
public:
    SSignEntry();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

CRGRPEBase::~CRGRPEBase()
{
}

CRGXacMapBase::~CRGXacMapBase()
{
}

SOrderedField::SOrderedField()
{
    m_4 = 0;
    m_8 = 0;
}

SSignEntry::SSignEntry()
{
    m_0 = -1;
    m_4 = -1;
    m_8 = -1;
    m_12 = 0;
}

CRGManPoint::CRGManPoint()
{
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
}

CManeuverResult::~CManeuverResult()
{
}
