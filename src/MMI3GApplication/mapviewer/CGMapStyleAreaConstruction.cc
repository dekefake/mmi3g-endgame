/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CGMapStyleArea=0x099fd584 _ZN10CGMapStyleD2Ev=0x0926b9e4 _ZN14CGMapStyleAreaD0Ev=0x0927d484 _ZdlPv=0x0807e414 */

#pragma interface

class CGMapStyle {
public:
    virtual ~CGMapStyle();

    int m_4[4];
};

class CGMapStyleArea : public CGMapStyle {
public:
    virtual ~CGMapStyleArea();

private:
    int m_20;
    int m_24;
    int m_28;
    int m_32;
    int m_36;
};

CGMapStyleArea::~CGMapStyleArea()
{
    m_20 = 0;
    m_24 = 0;
    m_32 = 0;
    m_36 = 0;
}
