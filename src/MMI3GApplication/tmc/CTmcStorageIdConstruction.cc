/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CTmcReferenceSource=0x093e74e4 _ZN19CTmcReferenceSourceC2Ev=0x080f8f2c _ZTV13CTmcStorageId=0x093e74fc _ZN13CTmcStorageIdC1Eii=0x080f8fb8 _ZN13CTmcStorageIdC1Ev=0x080f8fd4 _ZN13CTmcStorageIdD1Ev=0x080f8ff4 _ZTV16CGTmcRouteFilter=0x093e7858 _ZN19CTmcRouteFilterBaseC2Ev=0x080f9c48 _ZN16CGTmcRouteFilterC1EP15CTmcStorageBaseS1_=0x080f99e8 _ZTV19CGTmcHasCoordFilter=0x093e78f4 _ZN19CGTmcHasCoordFilterC1EP15CTmcStorageBaseS1_=0x080f9ae0 */

#pragma interface

class CTmcStorageBase;

class CTmcRouteFilterBase {
public:
    CTmcRouteFilterBase();
    virtual ~CTmcRouteFilterBase();
};

class CGTmcHasCoordFilter : public CTmcRouteFilterBase {
public:
    CGTmcHasCoordFilter(CTmcStorageBase *tmcStorageBase1, CTmcStorageBase *tmcStorageBase2);
    virtual ~CGTmcHasCoordFilter();
};

class CGTmcRouteFilter : public CTmcRouteFilterBase {
public:
    CGTmcRouteFilter(CTmcStorageBase *tmcStorageBase1, CTmcStorageBase *tmcStorageBase2);
    virtual ~CGTmcRouteFilter();
};

class CTmcReferenceSource {
public:
    CTmcReferenceSource();
    virtual ~CTmcReferenceSource();
};

class CTmcStorageId {
public:
    CTmcStorageId();
    CTmcStorageId(int value1, int value2);
    virtual ~CTmcStorageId();

    int m_4;
    int m_8;
};

CTmcReferenceSource::CTmcReferenceSource()
{
}

CTmcStorageId::CTmcStorageId(int value1, int value2)
{
    m_4 = value1;
    m_8 = value2;
}

CTmcStorageId::CTmcStorageId()
{
    m_4 = 0;
    m_8 = -1;
}

CTmcStorageId::~CTmcStorageId()
{
}

CGTmcRouteFilter::CGTmcRouteFilter(CTmcStorageBase *tmcStorageBase1, CTmcStorageBase *tmcStorageBase2)
{
}

CGTmcHasCoordFilter::CGTmcHasCoordFilter(CTmcStorageBase *tmcStorageBase1, CTmcStorageBase *tmcStorageBase2)
{
}
