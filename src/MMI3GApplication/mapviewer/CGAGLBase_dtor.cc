/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZTV9CGAGLBase=0x0982fdb4 _ZN13CGShadowImageC1Ev=0x08d0e424 _ZN13CGShadowImageD1Ev=0x08d0e2d2 _ZN18CGShadowImageTableD1Ev=0x08d0e474 _ZN9CGAGLBaseD1Ev=0x08d0ec08 _ZN9CGAGLBaseD2Ev=0x08d0ec88 _ZdlPv=0x0807e414 */
#pragma interface

class CGShadowImage
{
public:
    CGShadowImage();
    ~CGShadowImage();
    int m_0;
    int m_4;
};

class CGShadowImageTable
{
public:
    ~CGShadowImageTable();
    CGShadowImage *at(int index) __asm__("FUN_08d0e3b4");
    void resize(int size, const CGShadowImage &value) __asm__("FUN_08d0eaf8");

    int count() const { return m_count; }

    void clear() { resize(0, CGShadowImage()); }

    int m_count;
    int m_4[6];
};

class CGAGLBase
{
public:
    virtual ~CGAGLBase();
    void deleteImage(int image) __asm__("FUN_08d0e0a0");
    int m_4[4];
    CGShadowImageTable m_images;
};

CGAGLBase::~CGAGLBase()
{
    for (int i = 0; i < m_images.count(); i++)
        deleteImage(m_images.at(i)->m_4);
    m_images.clear();
}
