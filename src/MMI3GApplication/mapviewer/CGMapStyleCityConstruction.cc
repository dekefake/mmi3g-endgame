/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CGMapStyleEventLine=0x099fca80 _ZN15CGMapStylePointD2Ev=0x0927ccb8 _ZN19CGMapStyleEventLineD0Ev=0x09275da8 _ZdlPv=0x0807e414 _ZTV14CGMapStyleCity=0x099fcaec _ZN14CGMapStyleCityD0Ev=0x09277534 */

#pragma interface

class CGMapStylePoint {
public:
    virtual ~CGMapStylePoint();

    int m_4[3];
};

class CGMapStyleCity : public CGMapStylePoint {
public:
    virtual ~CGMapStyleCity();

    int m_16;
    int m_20;
    int m_24[5];
    int m_44;
    int m_48;
    int m_52;
};

class CGMapStyleEventLine : public CGMapStylePoint {
public:
    virtual ~CGMapStyleEventLine();

    int m_16;
    int m_20;
    int m_24;
};

CGMapStyleEventLine::~CGMapStyleEventLine()
{
    m_16 = 0;
    m_20 = 0;
    m_24 = 0;
}

CGMapStyleCity::~CGMapStyleCity()
{
    m_16 = 0;
    m_20 = 0;
    m_44 = 0;
    m_48 = 0;
    m_52 = 0;
}
