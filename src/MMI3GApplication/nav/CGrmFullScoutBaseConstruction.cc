/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CSectionOptionsBase=0x09418f90 _ZN23CSectionOptionsBaseDataD1Ev=0x081ff2fc _ZN19CSectionOptionsBaseD2Ev=0x081ff314 _ZTV19CSectionOptionsData=0x09418fb0 _ZN23CSectionOptionsDataDataD1Ev=0x081ff364 _ZN19CSectionOptionsDataD1Ev=0x081ff37c _ZN13SGrmWayNumberC1Ev=0x08201500 _ZTV24CGrmMostMsgRouteInfoBase=0x0941bf3c _ZN28CGrmMostMsgRouteInfoBaseDataD1Ev=0x08207184 _ZN29CGrmMostMsgRouteInfoBaseData2D1Ev=0x08e9e944 _ZN24CGrmMostMsgRouteInfoBaseD2Ev=0x08207248 _ZN14CNavCoordinateC1Ev=0x0820827c _ZN14CManeuverRoadsC1Ev=0x08209a08 _ZTV17CGrmFullScoutBase=0x0941d5b0 _ZN21CGrmFullScoutBaseBaseD2Ev=0x0820c350 _ZN17CGrmFullScoutBaseD2Ev=0x0820bdec */

#pragma interface

class CGrmFullScoutBaseBase {
public:
    virtual ~CGrmFullScoutBaseBase();

    int m_4[29];
};

class CGrmFullScoutBase : public CGrmFullScoutBaseBase {
public:
    virtual ~CGrmFullScoutBase();
    void retryLater() __asm__("FUN_0820bba0");

    int m_120;
};

class CGrmMostMsgRouteInfoBaseData {
public:
    ~CGrmMostMsgRouteInfoBaseData();

    int m_0;
};

class CGrmMostMsgRouteInfoBaseData2 {
public:
    ~CGrmMostMsgRouteInfoBaseData2();

    int m_0;
};

class CGrmMostMsgRouteInfoBase {
public:
    virtual ~CGrmMostMsgRouteInfoBase();

    int m_4[2];
    CGrmMostMsgRouteInfoBaseData2 m_12;
    int m_16[2];
    CGrmMostMsgRouteInfoBaseData m_24;
    int m_28[2];
    int m_36;
};

class CGrmWayNumberData {
public:
    int m_0;
};

class CNavCoordinate {
public:
    CNavCoordinate();

    int m_0;
};

class CManeuverRoads {
public:
    CManeuverRoads();
    void clear() __asm__("FUN_082099e0");

    CNavCoordinate m_0;
    int m_4[2];
    CNavCoordinate m_12;
};

class CSectionOptionsBaseData {
public:
    ~CSectionOptionsBaseData();

    int m_0;
};

class CSectionOptionsBase {
public:
    virtual ~CSectionOptionsBase();

    CSectionOptionsBaseData m_4;
};

class CSectionOptionsDataData {
public:
    ~CSectionOptionsDataData();

    int m_0;
};

class CSectionOptionsData {
public:
    virtual ~CSectionOptionsData();

    CSectionOptionsDataData m_4;
};

class SGrmWayNumber {
public:
    SGrmWayNumber();

    int m_0;
    short m_4;
    short m_6;
    int m_8;
    int m_12;
    CGrmWayNumberData m_16;
};

void *hbMemset(void *p, int c, unsigned n) __asm__("FUN_0804b7cc");

CSectionOptionsBase::~CSectionOptionsBase()
{
}

CSectionOptionsData::~CSectionOptionsData()
{
}

SGrmWayNumber::SGrmWayNumber()
{
    m_0 = -1;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    hbMemset(&m_16, 0, 64);
    hbMemset(&m_16, 0, 64);
}

CGrmMostMsgRouteInfoBase::~CGrmMostMsgRouteInfoBase()
{
    m_36 = 0;
}

CManeuverRoads::CManeuverRoads()
{
    clear();
}

CGrmFullScoutBase::~CGrmFullScoutBase()
{
    retryLater();
    m_120 = 0;
}
