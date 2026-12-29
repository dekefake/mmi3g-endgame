/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN24CGSurfaceTextureIteratorC1EjP16CGSurfaceTexture=0x09348aec _ZN24CGSurfaceTextureIteratorD1Ev=0x09348b02 _ZN8CHBMutexD1Ev=0x08081b8c _ZN20CGSurfaceRequestListD1Ev=0x08d1325c _ZN25CGSurfaceTextureContainerD1Ev=0x09348c48 */

class CGSurfaceTexture;

class CGSurfaceRequestList {
public:
    ~CGSurfaceRequestList();

    int m_0;
};

class CHBMutex {
public:
    ~CHBMutex();

    int m_0;
};

class CGSurfaceTextureContainer {
public:
    ~CGSurfaceTextureContainer();

    int m_0;
    int m_4;
    int m_8;
    CGSurfaceRequestList m_12;
    int m_16[5];
    CHBMutex m_36;
};

class CGSurfaceTextureIterator {
public:
    CGSurfaceTextureIterator(unsigned int value, CGSurfaceTexture *surfaceTexture);
    ~CGSurfaceTextureIterator();

    unsigned m_0;
    CGSurfaceTexture *m_4;
    int m_8;
};

CGSurfaceTextureIterator::CGSurfaceTextureIterator(unsigned int value, CGSurfaceTexture *surfaceTexture)
{
    m_0 = value;
    m_4 = surfaceTexture;
    m_8 = 0;
}

CGSurfaceTextureIterator::~CGSurfaceTextureIterator()
{
    m_8 = 0;
    m_4 = 0;
}

CGSurfaceTextureContainer::~CGSurfaceTextureContainer()
{
    m_0 = 0;
    m_4 = 0;
}
