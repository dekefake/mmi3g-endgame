/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CGMapStyleTopTarget=0x099fc970 _ZN15CGMapStylePointD2Ev=0x0927ccb8 _ZN19CGMapStyleTopTargetD0Ev=0x092756a8 _ZdlPv=0x0807e414 */

#pragma interface

class CGMapStylePoint {
public:
    virtual ~CGMapStylePoint();

    int m_4[3];
};

class CGMapStyleTopTarget : public CGMapStylePoint {
public:
    virtual ~CGMapStyleTopTarget();

private:
    int m_16;
    int m_20;
};

CGMapStyleTopTarget::~CGMapStyleTopTarget()
{
    m_16 = 0;
    m_20 = 0;
}
