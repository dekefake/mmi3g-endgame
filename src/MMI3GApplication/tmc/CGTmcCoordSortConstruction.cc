/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CTmcCoordSortBaseC2Ev=0x08d6246c _ZN14CGTmcCoordSortC1Eiii=0x08d63aac _ZTV29CGTmcSdarsNoFreeFlowingFilter=0x0983c7d0 _ZN32CTmcSdarsNoFreeFlowingFilterBaseC2Ev=0x080f9c48 _ZN29CGTmcSdarsNoFreeFlowingFilterC1EP15CTmcStorageBaseS1_=0x08d63be0 _ZTV24CGTmcSdarsIncidentFilter=0x0983c894 _ZN24CGTmcSdarsIncidentFilterC1EP15CTmcStorageBaseS1_=0x08d63d30 _ZTV26CGTmcIsExtremeUrgentFilter=0x0983ca08 _ZN26CGTmcIsExtremeUrgentFilterC1EP15CTmcStorageBaseS1_=0x08d640f4 _ZTV17CGTmcIsAreaFilter=0x0983caac _ZN17CGTmcIsAreaFilterC1EP15CTmcStorageBaseS1_=0x08d641ec _ZTV21CGTmc50kmRadiusFilter=0x0983ccb8 _ZN16CGTmcTimedBufferC1Ev=0x08d64524 _ZN21CGTmc50kmRadiusFilterC1EP15CTmcStorageBaseS1_=0x08d645d4 _ZTV7CTmcKey=0x0983cd74 _ZN11CTmcKeyBaseC2Ev=0x080fad94 _ZN7CTmcKeyC1Eii=0x08d64bcc */

#pragma interface

class CTmcStorageBase;

class CTmcSdarsNoFreeFlowingFilterBase {
public:
    CTmcSdarsNoFreeFlowingFilterBase();
    virtual ~CTmcSdarsNoFreeFlowingFilterBase();
};

class CGTmcTimedBuffer {
public:
    CGTmcTimedBuffer();

    int m_0;
};

class CGTmc50kmRadiusFilter : public CTmcSdarsNoFreeFlowingFilterBase {
public:
    CGTmc50kmRadiusFilter(CTmcStorageBase *tmcStorageBase1, CTmcStorageBase *tmcStorageBase2);
    virtual ~CGTmc50kmRadiusFilter();

    int m_4[6];
    CGTmcTimedBuffer m_28;
};

class CTmcCoordSortBase {
public:
    CTmcCoordSortBase();

    int m_0[3];
};

class CGTmcCoordSort : public CTmcCoordSortBase {
public:
    CGTmcCoordSort(int value1, int value2, int value3);
    int storageId() const __asm__("FUN_08d62540");

    int m_12;
    int m_16;
};

class CGTmcIsAreaFilter : public CTmcSdarsNoFreeFlowingFilterBase {
public:
    CGTmcIsAreaFilter(CTmcStorageBase *tmcStorageBase1, CTmcStorageBase *tmcStorageBase2);
    virtual ~CGTmcIsAreaFilter();
};

class CGTmcIsExtremeUrgentFilter : public CTmcSdarsNoFreeFlowingFilterBase {
public:
    CGTmcIsExtremeUrgentFilter(CTmcStorageBase *tmcStorageBase1, CTmcStorageBase *tmcStorageBase2);
    virtual ~CGTmcIsExtremeUrgentFilter();
};

class CGTmcSdarsIncidentFilter : public CTmcSdarsNoFreeFlowingFilterBase {
public:
    CGTmcSdarsIncidentFilter(CTmcStorageBase *tmcStorageBase1, CTmcStorageBase *tmcStorageBase2);
    virtual ~CGTmcSdarsIncidentFilter();
};

class CGTmcSdarsNoFreeFlowingFilter : public CTmcSdarsNoFreeFlowingFilterBase {
public:
    CGTmcSdarsNoFreeFlowingFilter(CTmcStorageBase *tmcStorageBase1, CTmcStorageBase *tmcStorageBase2);
    virtual ~CGTmcSdarsNoFreeFlowingFilter();
};

class CTmcKeyBase {
public:
    CTmcKeyBase();
    virtual ~CTmcKeyBase();

    int m_4[4];
};

class CTmcKey : public CTmcKeyBase {
public:
    CTmcKey(int value1, int value2);
    virtual ~CTmcKey();

    short m_20;
    short m_22;
    int m_24;
    int m_28;
};

CGTmcCoordSort::CGTmcCoordSort(int value1, int value2, int value3)
{
    m_12 = value3;
    m_16 = 3;
}

CGTmcSdarsNoFreeFlowingFilter::CGTmcSdarsNoFreeFlowingFilter(CTmcStorageBase *tmcStorageBase1, CTmcStorageBase *tmcStorageBase2)
{
}

CGTmcSdarsIncidentFilter::CGTmcSdarsIncidentFilter(CTmcStorageBase *tmcStorageBase1, CTmcStorageBase *tmcStorageBase2)
{
}

CGTmcIsExtremeUrgentFilter::CGTmcIsExtremeUrgentFilter(CTmcStorageBase *tmcStorageBase1, CTmcStorageBase *tmcStorageBase2)
{
}

CGTmcIsAreaFilter::CGTmcIsAreaFilter(CTmcStorageBase *tmcStorageBase1, CTmcStorageBase *tmcStorageBase2)
{
}

CGTmc50kmRadiusFilter::CGTmc50kmRadiusFilter(CTmcStorageBase *tmcStorageBase1, CTmcStorageBase *tmcStorageBase2)
{
}

CTmcKey::CTmcKey(int value1, int value2)
{
    m_20 = 0;
    m_22 = 0;
    m_24 = 0;
    m_28 = 0;
}

int CGTmcCoordSort::storageId() const
{
    return m_12;
}
