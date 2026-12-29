/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV20CGMapStyleStreetSign=0x099fcee0 _ZN15CGMapStylePointD2Ev=0x0927ccb8 _ZN20CGMapStyleStreetSignD0Ev=0x0927b134 _ZdlPv=0x0807e414 _ZTV21CGMapStyleRouteTraces=0x099fcf30 _ZN10CGMapStyleD2Ev=0x0926b9e4 _ZN21CGMapStyleRouteTracesD0Ev=0x0927b9fc */

#pragma interface

class CGMapStyle {
public:
    virtual ~CGMapStyle();

    int m_4[5];
};

class CGMapStylePoint {
public:
    virtual ~CGMapStylePoint();

    int m_4[3];
};

class CGMapStyleRouteTraces : public CGMapStyle {
public:
    virtual ~CGMapStyleRouteTraces();

    int m_24;
    int m_28;
};

class CGMapStyleStreetSign : public CGMapStylePoint {
public:
    virtual ~CGMapStyleStreetSign();

    int m_16;
    int m_20;
    int m_24[4];
    int m_40;
};

CGMapStyleStreetSign::~CGMapStyleStreetSign()
{
    m_16 = 0;
    m_20 = 0;
    m_40 = 0;
}

CGMapStyleRouteTraces::~CGMapStyleRouteTraces()
{
    m_24 = 0;
    m_28 = 0;
}
