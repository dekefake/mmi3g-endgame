/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CGTmcClassFilterC1EiP15CTmcStorageBaseS1_=0x08d643dc _ZN18CGTmcCountryFilterC1EiP15CTmcStorageBaseS1_=0x08d642e4 _ZN19CTmcRouteFilterBaseC2EP15CTmcStorageBaseS1_=0x080f9c48 _ZTV16CGTmcClassFilter=0x0983cbf0 _ZTV18CGTmcCountryFilter=0x0983cb48 */
#pragma interface

class CGTmcClassFilter;
class CGTmcCountryFilter;
class CTmcRouteFilterBase;
class CTmcStorageBase;

class CTmcRouteFilterBase {
public:
    CTmcRouteFilterBase(CTmcStorageBase *tmcStorageBase1, CTmcStorageBase *tmcStorageBase2);
    virtual ~CTmcRouteFilterBase();
};

class CGTmcClassFilter : public CTmcRouteFilterBase {
public:
    virtual ~CGTmcClassFilter();
    CGTmcClassFilter(int value, CTmcStorageBase *tmcStorageBase1, CTmcStorageBase *tmcStorageBase2);

    int m_4[6];
    int m_28;
};

class CGTmcCountryFilter : public CTmcRouteFilterBase {
public:
    virtual ~CGTmcCountryFilter();
    CGTmcCountryFilter(int value, CTmcStorageBase *tmcStorageBase1, CTmcStorageBase *tmcStorageBase2);

    int m_4[6];
    int m_28;
};

CGTmcCountryFilter::CGTmcCountryFilter(int value, CTmcStorageBase *tmcStorageBase1, CTmcStorageBase *tmcStorageBase2)
    : CTmcRouteFilterBase(tmcStorageBase1, tmcStorageBase2)
{
    m_28 = value;
}

CGTmcClassFilter::CGTmcClassFilter(int value, CTmcStorageBase *tmcStorageBase1, CTmcStorageBase *tmcStorageBase2)
    : CTmcRouteFilterBase(tmcStorageBase1, tmcStorageBase2)
{
    m_28 = value;
}
