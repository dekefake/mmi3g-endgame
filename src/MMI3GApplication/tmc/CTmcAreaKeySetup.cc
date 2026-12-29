/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CTmcRouteKeyBase=0x093e7c30 _ZN16CTmcRouteKeyBaseC2Ev=0x080faca0 _ZTV11CTmcAreaKey=0x093e7c30 _ZN11CTmcAreaKeyD2Ev=0x080facc4 */

#pragma interface

class CTmcAreaKey {
public:
    virtual ~CTmcAreaKey();

    int m_4[2];
    int m_12;
};

class CTmcRouteKeyBase {
public:
    CTmcRouteKeyBase();
    virtual ~CTmcRouteKeyBase();

    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

CTmcRouteKeyBase::CTmcRouteKeyBase()
{
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = -1;
}

CTmcAreaKey::~CTmcAreaKey()
{
    m_12 = 0;
}
