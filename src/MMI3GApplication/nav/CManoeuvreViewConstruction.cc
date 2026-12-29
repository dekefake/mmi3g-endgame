/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ev=0x0805f2ec _ZN12CMapViewListC1Ev=0x0855f038 _ZN14CManoeuvreViewC1Ev=0x08560a48 _ZN11CNavIntPairC1Ev=0x08560a74 _ZN11CViewFreezeC1Eii=0x08560a88 _ZN16CNavLocationNameC1Ev=0x085647e4 _ZN13COIFilterBaseC2Ev=0x0856528c _ZN10CPOIFilterC1ERKS_=0x08565320 */
#include "CHBString.h"

class CGPointerListBase {
public:
    CGPointerListBase();

    int m_0[3];
};

class CManoeuvreView {
public:
    CManoeuvreView();

    int m_0;
    int m_4;
};

class CMapViewList : public CGPointerListBase {
public:
    CMapViewList();

    int m_12;
};

class CNavIntPair {
public:
    CNavIntPair();

    int m_0;
    int m_4;
};

class CNavLocationName {
public:
    CNavLocationName();

    int m_0[2];
    CHBString m_8;
};

class COIFilterBase {
public:
    COIFilterBase();

    int m_0;
};

class CPOIFilter : public COIFilterBase {
public:
    CPOIFilter(const CPOIFilter &other);
};

class CViewFreeze {
public:
    CViewFreeze(int value1, int value2);

    int m_0;
    int m_4;
};

CMapViewList::CMapViewList()
{
    m_12 = 0;
}

CManoeuvreView::CManoeuvreView()
{
    m_4 = 0;
    m_0 = 5;
}

CNavIntPair::CNavIntPair()
{
    m_0 = 0;
    m_4 = 0;
}

CViewFreeze::CViewFreeze(int value1, int value2)
{
    m_0 = value1;
    m_4 = value2;
}

CNavLocationName::CNavLocationName()
{
}

CPOIFilter::CPOIFilter(const CPOIFilter &other)
{
}
