/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x099f9bac .LC1=0x09a0f170 */
class CG3DGeometry;
class CGDrawJob;
class CGDrawJobItem;
class CGDrawJobItem2;
class CGDrawObject;
class CGDrawObjectMap;
class CGFrameBuffer;
class CGGMemTracker;
class CGGR25DFramebufferBackendFixed;
class CGGRPrimitiveContainerVBO;
class CGGRPrimitiveContainerVBOData;
class CGGRPrimitiveContainerVBOItem;
class CGGRTile;
class CGGRTileItem;
class CGGRTileItem2;
class CGImageContext;
class CGImageContextItem;
class CGImageContextItem2;
class CGLayerAccessor;
class CGLayerAccessorItem;
class CGRImageOGLData;
class CGSkyRenderer;
class CGSurfaceAllocator;
class CGSurfaceAllocatorResult;
class CGSurfaceAllocatorResult2;
class CGSurfaceRegion;
class CGTexture;
class CGTextureRegion;
class SGGRDrawContext;

class CGTextureRegion {
public:
    CGTexture *texture() const __asm__("FUN_08d0b448");
};

class CGRImageOGLData {
public:
    void texture(CGTextureRegion *textureRegion) __asm__("FUN_08d0cdb4");
};

class CGTexture {
public:
    void doTexture(CGTextureRegion *) __asm__("FUN_08d0ccf4");
};

class CGSurfaceRegion {
public:
    CGSurfaceAllocatorResult2 *doFree() __asm__("FUN_08d112e0");
};

class CGSurfaceAllocator {
public:
    void free(CGSurfaceRegion *region) __asm__("FUN_08d11a10");
};

class CGSurfaceAllocatorResult {
public:
};

class CGImageContext {
public:
    void process() __asm__("FUN_092445f8");

    int m_0[4];
    CGImageContextItem *m_16;
    CGImageContextItem2 *m_20;
};

class CGImageContextItem {
public:
    virtual ~CGImageContextItem();
};

class CGImageContextItem2 {
public:
    virtual ~CGImageContextItem2();
};

class CGLayerAccessor {
public:
    void store(CGLayerAccessorItem *layerAccessorItem) __asm__("FUN_092644b8");

    CGLayerAccessorItem *m_0;
};

class CGLayerAccessorItem {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class SGGRDrawContext {
public:
    CGGRTileItem *m_0;
    int m_4[38];
    CGGRTileItem2 *m_156;
};

class CGFrameBuffer {
public:
    void begin() __asm__("FUN_08d0f5f0");
    void end() __asm__("FUN_08d0f6b0");
};

class CGGRTileItem {
public:
    int m_0[2];
    CGFrameBuffer m_8;
};

class CGGRTileItem2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4c();
    virtual void vf50();
};

class CGGRTile {
public:
    void end(SGGRDrawContext *context, int isMatrixLoaded) const __asm__("FUN_092cffe4");
};

class CGGRPrimitiveContainerVBO {
public:
    void vf24(CGGRPrimitiveContainerVBOData *data) __asm__("FUN_092ece88");
    void vf28(CGGRPrimitiveContainerVBOData *data) __asm__("FUN_092eced8");

    int m_0[11];
    int m_44;
    int m_48;
    int m_52;
    int m_56;
};

class CGGRPrimitiveContainerVBOData {
public:
    CGGRPrimitiveContainerVBOItem *m_0;
};

class CGGRPrimitiveContainerVBOItem {
public:
    int m_0[2];
    CGFrameBuffer m_8;
};

class CGSkyRenderer {
public:
    void releaseTexture() __asm__("FUN_092ed184");

    int m_0;
};

class CGGMemTracker {
public:
    void freeMglDeleteTextures(int amount, const CGSkyRenderer *textures) __asm__("FUN_08cf88e4");
};

class CGGR25DFramebufferBackendFixed {
public:
    bool realloc(int value) __asm__("FUN_0932b1d0");

    void *m_0;
    int m_4;
};

class CGDrawJob {
public:
    void clearManeuverTile() __asm__("FUN_09339280");

    int m_0[9];
    CGDrawJobItem *m_36;
};

class CGDrawJobItem {
public:
    int m_0[103];
    CGDrawJobItem2 *m_412;
    int m_416[2];
    CGDrawObjectMap *m_424;
};

class CGDrawObjectMap {
public:
    CGDrawObject *take(int key) __asm__("FUN_09339214");
};

class CGDrawJobItem2 {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3c(CGDrawObject *);
};

class CG3DGeometry {
public:
    void release() __asm__("FUN_093c5eb0");

    int m_0[4];
    void *m_16;
    void *m_20;
    void *m_24;
    int m_28;
};

class CGSurfaceAllocatorResult2 {
public:
    void doFree(CGSurfaceRegion *) __asm__("FUN_08d11960");
};

void glDrawArrays(int, int, int) __asm__("FUN_08049e50");
void glDeleteTextures(int, const CGSkyRenderer *) __asm__("FUN_0804cbd0");
void *hbRealloc(void *, unsigned) __asm__("FUN_0805e680");
void opDeleteArr(void *) __asm__("FUN_0807e79c");
void hbAssertFailed(int, const char *) __asm__("FUN_08084cfc");
extern CGGMemTracker memTracker __asm__("d_09d0b444");

void CGRImageOGLData::texture(CGTextureRegion *textureRegion)
{
    CGTexture *texture = textureRegion->texture();
    if (texture)
        texture->doTexture(textureRegion);
}

void CGSurfaceAllocator::free(CGSurfaceRegion *region)
{
    CGSurfaceAllocatorResult2 *object = region->doFree();
    if (object)
        object->doFree(region);
}

void CGImageContext::process()
{
    delete m_16;
    delete m_20;
}

void CGLayerAccessor::store(CGLayerAccessorItem *layerAccessorItem)
{
    m_0 = layerAccessorItem;
    if (!layerAccessorItem)
        hbAssertFailed(38, "CGLayerAccessor.cpp");
    m_0->vf0c();
}

void CGGRTile::end(SGGRDrawContext *context, int isMatrixLoaded) const
{
    if (isMatrixLoaded) {
        context->m_0->m_8.begin();
        context->m_156->vf50();
        context->m_0->m_8.end();
    }
}

void CGGRPrimitiveContainerVBO::vf24(CGGRPrimitiveContainerVBOData *data)
{
    if (m_56) {
        data->m_0->m_8.begin();
        glDrawArrays(1, m_52, m_56);
        data->m_0->m_8.end();
    }
}

void CGGRPrimitiveContainerVBO::vf28(CGGRPrimitiveContainerVBOData *data)
{
    if (m_48) {
        data->m_0->m_8.begin();
        glDrawArrays(5, m_44, m_48);
        data->m_0->m_8.end();
    }
}

void CGSkyRenderer::releaseTexture()
{
    if (m_0) {
        memTracker.freeMglDeleteTextures(1, this);
        glDeleteTextures(1, this);
    }
}

bool CGGR25DFramebufferBackendFixed::realloc(int value)
{
    void *value2 = hbRealloc(m_0, value * 24);
    if (!value2) {
        hbAssertFailed(146, "CGGR25DFramebufferBackendFixed.cpp");
        return false;
    }
    m_4 = value;
    m_0 = value2;
    return true;
}

void CGDrawJob::clearManeuverTile()
{
    CGDrawObject *drawObject = m_36->m_424->take(0);
    if (drawObject)
        m_36->m_412->vf3c(drawObject);
}

void CG3DGeometry::release()
{
    if (m_20) {
        opDeleteArr(m_20);
        m_20 = 0;
        m_28 = 0;
    }
    if (m_16) {
        opDeleteArr(m_16);
        m_16 = 0;
    }
    if (m_24) {
        opDeleteArr(m_24);
        m_24 = 0;
    }
}
