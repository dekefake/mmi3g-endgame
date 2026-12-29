/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN13CGImageHolderD0Ev=0x08d0f1f4 _ZTV13CGImageHolder=0x09830070 _ZdlPv=0x0807e414 */
#pragma interface

class CGSharedImage {
public:
    virtual ~CGSharedImage();
    virtual void v2(), v3();
    virtual int removeReference();
};

class CGImageHolder {
public:
    virtual ~CGImageHolder();

private:
    int m_4[2];
    CGSharedImage *m_image;
};

CGImageHolder::~CGImageHolder()
{
    if (m_image) {
        if (m_image->removeReference())
            delete m_image;
    }
}
