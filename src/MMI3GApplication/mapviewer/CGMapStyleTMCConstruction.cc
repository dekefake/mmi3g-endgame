/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CGMapStyleTMC=0x099fcd18 _ZN15CGMapStylePointD2Ev=0x0927ccb8 _ZN13CGMapStyleTMCD0Ev=0x09279bf4 _ZdlPv=0x0807e414 */

#pragma interface

class CGMapStylePoint {
public:
    virtual ~CGMapStylePoint();

    int m_4[3];
};

class CGMapStyleTMC : public CGMapStylePoint {
public:
    virtual ~CGMapStyleTMC();

private:
    int m_16;
    int m_20;
    int m_24[11];
    int m_68;
};

CGMapStyleTMC::~CGMapStyleTMC()
{
    m_16 = 0;
    m_20 = 0;
    m_68 = 0;
}
