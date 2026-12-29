/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV16CGMapStyleStreet=0x099fadfc _ZN10CGMapStyleD2Ev=0x0926b9e4 _ZN16CGMapStyleStreetD0Ev=0x092699b4 _ZdlPv=0x0807e414 */

#pragma interface

class CGMapStyle {
public:
    virtual ~CGMapStyle();

    int m_4[4];
};

class CGMapStyleStreet : public CGMapStyle {
public:
    virtual ~CGMapStyleStreet();

private:
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
    int m_40;
    int m_44;
    int m_48;
    int m_52;
    int m_56;
    int m_60;
};

CGMapStyleStreet::~CGMapStyleStreet()
{
    m_20 = 0;
    m_24 = 0;
    m_44 = 0;
    m_48 = 0;
    m_56 = 0;
    m_60 = 0;
    m_32 = 0;
    m_36 = 0;
}
