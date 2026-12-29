/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV15CGMapStyleTrail=0x099fc198 _ZN10CGMapStyleD2Ev=0x0926b9e4 _ZN15CGMapStyleTrailD0Ev=0x092712d0 _ZdlPv=0x0807e414 */

#pragma interface

class CGMapStyle {
public:
    virtual ~CGMapStyle();

    int m_4[8];
};

class CGMapStyleTrail : public CGMapStyle {
public:
    virtual ~CGMapStyleTrail();

private:
    int m_36;
    int m_40;
};

CGMapStyleTrail::~CGMapStyleTrail()
{
    m_36 = 0;
    m_40 = 0;
}
