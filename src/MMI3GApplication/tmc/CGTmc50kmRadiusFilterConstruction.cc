/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CGTmc50kmRadiusFilter=0x0983ccb8 _ZN24CTmc50kmRadiusFilterDataD1Ev=0x08d64544 _ZN11CGTmcFilterD2Ev=0x080f9c84 _ZN21CGTmc50kmRadiusFilterD1Ev=0x08d645a4 _ZN21CGTmc50kmRadiusFilterD0Ev=0x08d6456c _ZdlPv=0x0807e414 */

#pragma interface

class CGTmcFilter {
public:
    virtual ~CGTmcFilter();

    int m_4[6];
};

class CTmc50kmRadiusFilterData {
public:
    ~CTmc50kmRadiusFilterData();

    int m_0;
};

class CGTmc50kmRadiusFilter : public CGTmcFilter {
public:
    virtual ~CGTmc50kmRadiusFilter();

private:
    CTmc50kmRadiusFilterData m_28;
};

CGTmc50kmRadiusFilter::~CGTmc50kmRadiusFilter()
{
}
