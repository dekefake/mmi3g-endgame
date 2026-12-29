/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CGMapStylePOI=0x099fcde4 _ZN15CGMapStylePointD2Ev=0x0927ccb8 _ZN13CGMapStylePOID0Ev=0x0927a48c _ZdlPv=0x0807e414 */

#pragma interface

class CGMapStylePoint {
public:
    virtual ~CGMapStylePoint();

    int m_4[3];
};

class CGMapStylePOI : public CGMapStylePoint {
public:
    virtual ~CGMapStylePOI();

private:
    int m_16;
    int m_20;
    int m_24[12];
    int m_72;
};

CGMapStylePOI::~CGMapStylePOI()
{
    m_16 = 0;
    m_20 = 0;
    m_72 = 0;
}
