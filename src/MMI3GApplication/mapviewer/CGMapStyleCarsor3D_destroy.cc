/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CGMapStyleShapeD1Ev=0x092a9d44 _ZN18CGMapStyleCarsor3DD0Ev=0x09273fe4 _ZTV18CGMapStyleCarsor3D=0x099fc870 _ZdlPv=0x0807e414 */
#pragma interface

class CGMapStyleShape {
public:
    ~CGMapStyleShape();
};

class CGMapStyleCarsor3D {
public:
    virtual ~CGMapStyleCarsor3D();

private:
    int m_4[5];
    CGMapStyleShape *m_24;
};

CGMapStyleCarsor3D::~CGMapStyleCarsor3D()
{
    delete m_24;
}
