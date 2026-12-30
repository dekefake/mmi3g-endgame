/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x099f9c4c .LC1=0x09a1338c .LC2=0x09a1352c */
class CG25DHighlight;
class CG25DHighlightItem;
class CG3dJVSymbolicDoubleExit;
class CGGRPolygonItem;
class CGGRTile;
class CGGRTileItem;
class CGLayer;
class CGMapSymbolicJVStyleDB;
class CGModelTexture;
class CGModelTextureCache;
class CGPRFont;
class CGRImageOGLData;
class CGRImageOGLDataItem;
class CGRImageQnxData;
class CGRImageQnxDataItem;
class CGSceneryTileVbo;
class CGSurfaceTexture;
class CGSurfaceTextureIterator;
class CGVertexBufferManager;
class CHBMaskedAlphaStream;
class CHBMaskedAlphaStreamItem;
class CIODevice;

class CIODevice {
public:
    int lastResult() __asm__("FUN_08082e10");

    int m_0;
    int m_4;
    int m_8;
};

class CG3dJVSymbolicDoubleExit {
public:
    void drawFill(const CGMapSymbolicJVStyleDB *style, const void *options) __asm__("FUN_080ca28c");
    void drawStreet(const CGMapSymbolicJVStyleDB *style, int isBorder, const void *options) __asm__("FUN_080c8f44");

    int m_0[745];
    int m_2980;
};

class CGPRFont {
public:
    void opDeleteArr() __asm__("FUN_08cfe0d8");

    int m_0[2];
    int m_8;
    int m_12;
    void *m_16;
};

class CGRImageOGLData {
public:
    void forward() __asm__("FUN_08d0cdec");

    CGRImageOGLDataItem *m_0;
};

class CGRImageOGLDataItem {
public:
    void doForward(CGRImageOGLData *) __asm__("FUN_08d0ccf4");
};

class CGRImageQnxData {
public:
    void forward() __asm__("FUN_08d11a48");

    CGRImageQnxDataItem *m_0;
};

class CGRImageQnxDataItem {
public:
    void doForward(CGRImageQnxData *) __asm__("FUN_08d11960");
};

class CHBMaskedAlphaStream {
public:
    void read(unsigned *out, unsigned count, unsigned opaque) __asm__("FUN_09244058");
    void skip(unsigned count) __asm__("FUN_09244074");

    int m_0;
    CHBMaskedAlphaStreamItem *m_4;
};

class CHBMaskedAlphaStreamItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class CGLayer {
public:
    int vf34() __asm__("FUN_09264744");

    int m_0[2];
    int m_8;
};

class CGGRTile {
public:
    void loadPlainData() __asm__("FUN_092cf490");
    void loadTexturedData() __asm__("FUN_092cf4c4");

    int m_0;
    CGGRTileItem *m_4;
    int m_8[81];
    CGModelTexture *m_332;
    CGModelTexture *m_336;
};

class CGModelTextureCache {
public:
    void release(CGModelTexture *texture) __asm__("FUN_093c4658");
};

class CGGRTileItem {
public:
    int m_0[294];
    CGModelTextureCache m_1176;
};

class CGGRPolygonItem {
public:
    void opDeleteArr() __asm__("FUN_092f3d9c");

    int m_0[9];
    void *m_36;
    int m_40[2];
    int m_48;
};

class CG25DHighlight {
public:
    void release() __asm__("FUN_093267a4");
    void forward() __asm__("FUN_09326d1c");
    void forward2() __asm__("FUN_09326d38");
    void draw() __asm__("FUN_09326d54");

    int m_0;
    CG25DHighlightItem *m_4;
};

class CG25DHighlightItem {
public:
    virtual ~CG25DHighlightItem();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
};

class CGSurfaceTextureIterator {
public:
    CGSurfaceTexture *current() const __asm__("FUN_09348c18");

    int m_0[2];
    CGSurfaceTexture *m_8;
};

class CGSurfaceTexture {
public:
    void releaseAccessor() __asm__("FUN_09348fe8");

    int m_0[5];
    int m_20;
    int m_24;
    int m_28;
};

class CGSceneryTileVbo {
public:
    void release(CGVertexBufferManager *manager) __asm__("FUN_0936a418");

    int m_0[151];
    CGModelTexture *m_604;
};

class CGVertexBufferManager {
public:
    void release(CGModelTexture *texture) __asm__("FUN_093c4658");
};

void opDeleteArr(void *) __asm__("FUN_0807e79c");
int hbLocalStatus(int *) __asm__("FUN_08082cb8");
void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");

int CIODevice::lastResult()
{
    if (m_8 == -1)
        return m_0;
    return hbLocalStatus(&m_8);
}

void CG3dJVSymbolicDoubleExit::drawFill(const CGMapSymbolicJVStyleDB *style, const void *options)
{
    if (m_2980)
        drawStreet(style, 0, options);
}

void CGPRFont::opDeleteArr()
{
    if (m_16)
        ::opDeleteArr(m_16);
    m_8 = 0;
}

void CGRImageOGLData::forward()
{
    if (m_0)
        m_0->doForward(this);
}

void CGRImageQnxData::forward()
{
    if (m_0)
        m_0->doForward(this);
}

void CHBMaskedAlphaStream::read(unsigned *out, unsigned count, unsigned opaque)
{
    if (m_4)
        m_4->vf08();
}

void CHBMaskedAlphaStream::skip(unsigned count)
{
    if (m_4)
        m_4->vf0c();
}

int CGLayer::vf34()
{
    if (!m_8)
        hbAssertFailed(219, "CGLayer.cpp");
    return m_8;
}

void CGGRTile::loadPlainData()
{
    if (m_336) {
        m_4->m_1176.release(m_336);
        m_336 = 0;
    }
}

void CGGRTile::loadTexturedData()
{
    if (m_332) {
        m_4->m_1176.release(m_332);
        m_332 = 0;
    }
}

void CGGRPolygonItem::opDeleteArr()
{
    if (m_48 && m_36)
        ::opDeleteArr(m_36);
}

void CG25DHighlight::release()
{
    delete m_4;
    m_4 = 0;
}

void CG25DHighlight::forward()
{
    if (m_4)
        m_4->vf08();
}

void CG25DHighlight::forward2()
{
    if (m_4)
        m_4->vf0c();
}

void CG25DHighlight::draw()
{
    if (m_4)
        m_4->vf10();
}

CGSurfaceTexture *CGSurfaceTextureIterator::current() const
{
    if (!m_8)
        hbAssertFailed(351, "CGSurfaceTextureContainer.cpp");
    return m_8;
}

void CGSurfaceTexture::releaseAccessor()
{
    if (!m_28)
        hbAssertFailed(99, "CGSurfaceTexture.cpp");
    m_20 = 0;
}

void CGSceneryTileVbo::release(CGVertexBufferManager *manager)
{
    if (m_604) {
        manager->release(m_604);
        m_604 = 0;
    }
}
