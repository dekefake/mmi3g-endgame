/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV18CGMapStyleManeuver=0x099fc7e0 _ZN10CGMapStyleD2Ev=0x0926b9e4 _ZN18CGMapStyleManeuverD0Ev=0x09273798 _ZdlPv=0x0807e414 */

#pragma interface

class CGMapStyle {
public:
    virtual ~CGMapStyle();

    int m_4[4];
};

class CGMapStyleManeuver : public CGMapStyle {
public:
    virtual ~CGMapStyleManeuver();

private:
    int m_20;
    int m_24;
    int m_28;
};

CGMapStyleManeuver::~CGMapStyleManeuver()
{
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
}
