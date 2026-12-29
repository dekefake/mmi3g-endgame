/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CTmcRouteKey=0x093e7b7c _ZN16CTmcRouteKeyBaseC2Ev=0x080faca0 _ZN12CTmcRouteKeyC1Eii=0x080fa8b8 _ZTV11CTmcAreaKey=0x093e7c30 _ZN11CTmcAreaKeyC1Eii=0x080fadb8 */

#pragma interface

class CTmcAreaKey {
public:
    CTmcAreaKey(int value1, int value2);
    virtual ~CTmcAreaKey();

    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

class CTmcRouteKeyBase {
public:
    CTmcRouteKeyBase();
    virtual ~CTmcRouteKeyBase();

    int m_4;
};

class CTmcRouteKey : public CTmcRouteKeyBase {
public:
    CTmcRouteKey(int value1, int value2);
    virtual ~CTmcRouteKey();

    int m_8;
    int m_12[2];
    int m_20;
};

CTmcRouteKey::CTmcRouteKey(int value1, int value2)
{
    m_20 = value1;
    m_8 = value2;
}

CTmcAreaKey::CTmcAreaKey(int value1, int value2)
{
    m_4 = 0;
    m_12 = 0;
    m_8 = value1;
    m_16 = -1;
}
