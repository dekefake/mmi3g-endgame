/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN28CHydraInterfaceEventBaseDataC1Ev=0x08c8a328 _ZN28CHydraInterfaceEventBaseDataD1Ev=0x08c8a336 _ZTV21CGHydraInterfaceEvent=0x0980abf4 _ZN24CHydraInterfaceEventBaseD2Ev=0x08c8a364 _ZN21CGHydraInterfaceEventD1Ev=0x08c8a4b4 _ZN21CGHydraInterfaceEventD0Ev=0x08c8a4d0 _ZdlPv=0x0807e414 _ZN24CHydraInterfaceProxyDataD1Ev=0x08c88144 _ZN12CHydraStatusD1Ev=0x080af978 _ZN10CTmcIdListD1Ev=0x0804d504 _ZN18CHydraAccessorListD1Ev=0x08c87cec _ZN19CTrailContainerListD1Ev=0x08c87d0c _ZN9CHBStringD1Ev=0x08077774 _ZN20CHydraServerStubDataD2Ev=0x08c87b54 _ZN17CHydraMessageDataD1Ev=0x08c8a5f0 _ZN18CGTmcEventCodeListD1Ev=0x080624a4 _ZN19CHydraContainerListD1Ev=0x080afab8 _ZN17CGSurfaceTileListD1Ev=0x08c89970 _ZN24CHydraRequestMessageDataD1Ev=0x08c8b598 */
#include "CHBString.h"

#pragma interface

class CHydraInterfaceEventBase {
public:
    virtual ~CHydraInterfaceEventBase();
};

class CGHydraInterfaceEvent : public CHydraInterfaceEventBase {
public:
    virtual ~CGHydraInterfaceEvent();
};

class CGSurfaceTileList {
public:
    ~CGSurfaceTileList();

    int m_0;
};

class CGTmcEventCodeList {
public:
    ~CGTmcEventCodeList();

    int m_0;
};

class CHydraAccessorList {
public:
    ~CHydraAccessorList();

    int m_0;
};

class CHydraContainerList {
public:
    ~CHydraContainerList();

    int m_0;
};

class CHydraInterfaceEventBaseData {
public:
    CHydraInterfaceEventBaseData();
    ~CHydraInterfaceEventBaseData();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CHydraInterfaceProxyData {
public:
    ~CHydraInterfaceProxyData();

    int m_0;
};

class CHydraServerStubData {
public:
    ~CHydraServerStubData();

    int m_0[122];
};

class CHydraStatus {
public:
    ~CHydraStatus();

    int m_0;
};

class CTmcIdList {
public:
    ~CTmcIdList();

    int m_0;
};

class CTrailContainerList {
public:
    ~CTrailContainerList();

    int m_0;
};

class CHydraMessageData : public CHydraServerStubData {
public:
    ~CHydraMessageData();

    CHBString m_488;
    int m_492;
    CTrailContainerList m_496;
    int m_500[16];
    CHydraAccessorList m_564;
    int m_568[8];
    CTmcIdList m_600;
    int m_604[3];
    CHydraStatus m_616;
    int m_620[4];
    CHydraInterfaceProxyData m_636;
};

class CHydraRequestMessageData {
public:
    ~CHydraRequestMessageData();

    int m_0[2];
    CGSurfaceTileList m_8;
    int m_12[6];
    CHydraContainerList m_36;
    int m_40[9];
    CHBString m_76;
    int m_80[3];
    CHydraStatus m_92;
    int m_96[6];
    CGTmcEventCodeList m_120;
};

CHydraInterfaceEventBaseData::CHydraInterfaceEventBaseData()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = -1;
    m_12 = 0;
}

CHydraInterfaceEventBaseData::~CHydraInterfaceEventBaseData()
{
    m_0 = 0;
}

CGHydraInterfaceEvent::~CGHydraInterfaceEvent()
{
}

CHydraMessageData::~CHydraMessageData()
{
}

CHydraRequestMessageData::~CHydraRequestMessageData()
{
}
