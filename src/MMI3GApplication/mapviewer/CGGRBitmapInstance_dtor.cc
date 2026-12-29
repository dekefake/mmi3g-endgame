/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN17CMapviewerObject3D2Ev=0x0931eb08 _ZN18CGGRBitmapInstanceD1Ev=0x0931e768 _ZTV18CGGRBitmapInstance=0x09a0dbe8 _ZdlPv=0x0807e414 */
#pragma interface

class CMapviewerObject3 {
public:
    virtual ~CMapviewerObject3();

    int m_4[12];
};

class CGGRBitmapInstance : public CMapviewerObject3 {
public:
    virtual ~CGGRBitmapInstance();

private:
    int m_52;
};

CGGRBitmapInstance::~CGGRBitmapInstance()
{
    m_52 = 0;
}
