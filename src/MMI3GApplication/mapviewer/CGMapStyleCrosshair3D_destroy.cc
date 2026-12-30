/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CGMapStyleShapeD1Ev=0x092a9d44 _ZN21CGMapStyleCrosshair3DD0Ev=0x092741c4 _ZTV21CGMapStyleCrosshair3D=0x099fc8a4 _ZdlPv=0x0807e414 */
#pragma interface

class CGMapStyleShape {
public:
    ~CGMapStyleShape();
};

class CGMapStyleCrosshair3D {
public:
    virtual ~CGMapStyleCrosshair3D();

private:
    int m_4[5];
    CGMapStyleShape *m_24;
};

CGMapStyleCrosshair3D::~CGMapStyleCrosshair3D()
{
    delete m_24;
}
