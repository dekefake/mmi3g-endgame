/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV24CGrmMostMsgRouteInfoBase=0x0941bf3c _ZN28CGrmMostMsgRouteInfoBaseDataD1Ev=0x08207184 _ZN29CGrmMostMsgRouteInfoBaseData2D1Ev=0x08e9e944 _ZN24CGrmMostMsgRouteInfoBaseD1Ev=0x08207280 _ZN24CGrmMostMsgRouteInfoBaseD0Ev=0x082072b8 _ZdlPv=0x0807e414 _ZTV10CCalcRoute=0x0941d060 _ZN20CMemCalcRoutePointerD1Ev=0x081fd4b0 _ZN10CCalcRouteD1Ev=0x0820ab88 _ZN10CCalcRouteD0Ev=0x0820aba8 _ZTV17CGrmFullScoutBase=0x0941d5b0 _ZN21CGrmFullScoutBaseBaseD2Ev=0x0820c350 _ZN17CGrmFullScoutBaseD1Ev=0x0820bdb4 _ZN17CGrmFullScoutBaseD0Ev=0x0820bd74 */

#pragma interface

class CMemCalcRoutePointer {
public:
    ~CMemCalcRoutePointer();

    int m_0;
};

class CCalcRoute {
public:
    virtual ~CCalcRoute();

    int m_4[3];
    CMemCalcRoutePointer m_16;
};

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

CGrmMostMsgRouteInfoBase::~CGrmMostMsgRouteInfoBase()
{
    m_36 = 0;
}

CCalcRoute::~CCalcRoute()
{
}

CGrmFullScoutBase::~CGrmFullScoutBase()
{
    retryLater();
    m_120 = 0;
}
