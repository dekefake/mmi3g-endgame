/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CGPixelLockD1Ev=0x09244880 _ZN11CGPixelLockD2Ev=0x09244858 _ZN12CGTileUpdateD1Ev=0x09268548 _ZN15CGRImageOGLBaseD2Ev=0x08d0f17c _ZN7CGImageD1Ev=0x08d0f1b8 _ZTV11CGPixelLock=0x099f05b8 _ZTV12CGTileUpdate=0x099faa00 _ZTV15CGRImageOGLBase=0x09830070 _ZTV7CGImage=0x09830070 _ZdaPv=0x0807e79c _ZdlPv=0x0807e414 */
#pragma interface

class CGImage;
class CGImageItem;
class CGPixelLock;
class CGRImageOGLBase;
class CGRImageOGLBaseItem;
class CGTileUpdate;
class CGTileUpdateItem;

class CGRImageOGLBase {
public:
    virtual ~CGRImageOGLBase();

    int m_4[2];
    CGRImageOGLBaseItem *m_12;
};

class CGRImageOGLBaseItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual int vf10();
};

class CGImage {
public:
    virtual ~CGImage();

    int m_4[2];
    CGImageItem *m_12;
};

class CGImageItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual int vf10();
};

class CGPixelLock {
public:
    virtual ~CGPixelLock();

    int m_4[2];
    char *m_12;
};

class CGTileUpdate {
public:
    virtual ~CGTileUpdate();

    int m_4[2];
    CGTileUpdateItem *m_12;
};

class CGTileUpdateItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

CGRImageOGLBase::~CGRImageOGLBase()
{
    if (m_12 && m_12->vf10() && m_12)
        m_12->vf04();
}

CGImage::~CGImage()
{
    if (m_12 && m_12->vf10() && m_12)
        m_12->vf04();
}

CGPixelLock::~CGPixelLock()
{
    delete[] m_12;
}

CGTileUpdate::~CGTileUpdate()
{
    if (m_12)
        m_12->vf10();
}
