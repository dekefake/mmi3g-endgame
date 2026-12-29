/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV12CGGRImageOGL=0x0982fc1c _ZN15CGRImageOGLDataD1Ev=0x08d0ce10 _ZN15CGRImageOGLBaseD2Ev=0x08d0f17c _ZN12CGGRImageOGLD1Ev=0x08d0afec _ZN12CGGRImageOGLD0Ev=0x08d0b01c _ZdlPv=0x0807e414 */

#pragma interface

class CGRImageOGLBase {
public:
    virtual ~CGRImageOGLBase();

    int m_4[7];
};

class CGRImageOGLData {
public:
    ~CGRImageOGLData();

    int m_0;
};

class CGGRImageOGL : public CGRImageOGLBase {
public:
    virtual ~CGGRImageOGL();

private:
    CGRImageOGLData m_32;
};

CGGRImageOGL::~CGGRImageOGL()
{
}
