/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZN9SGGRColorC1Ev=0x092cf2e8 _ZN13CG3DRectangleC1Ev=0x08d0b728 _ZN11CScreenRectC1ERKS_=0x08121ba0 _ZN20SG3DTextureTransformC1ERKS_=0x092f731c _ZN13CGGRPrimitiveC2EP19CGSurfaceTextureJobRK9SGGRColorRK13CG3DRectangle=0x092f459c _ZN25CGSurfaceTexturePrimitiveC1EP19CGSurfaceTextureJobjRK11CScreenRectRK20SG3DTextureTransform=0x09361258 */

class CGSurfaceTextureJob;

class SGGRColor
{
public:
    SGGRColor();
    int m_0;
};

class CG3DRectangle
{
public:
    CG3DRectangle();
    int m_0[4];
};

class CScreenRect
{
public:
    CScreenRect(const CScreenRect &other);
    int m_0[4];
};

class SG3DTextureTransform
{
public:
    SG3DTextureTransform(const SG3DTextureTransform &other);
    int m_0[4];
};

class CGGRPrimitive
{
public:
    CGGRPrimitive(CGSurfaceTextureJob *job, const SGGRColor &color, const CG3DRectangle &bounds);
    int m_0[9];
};

class CGSurfaceTexturePrimitive : public CGGRPrimitive
{
public:
    CGSurfaceTexturePrimitive(CGSurfaceTextureJob *job, unsigned texture, const CScreenRect &area,
                              const SG3DTextureTransform &transform);
    unsigned m_texture;
    CScreenRect m_area;
    SG3DTextureTransform m_transform;
};

CGSurfaceTexturePrimitive::CGSurfaceTexturePrimitive(CGSurfaceTextureJob *job, unsigned texture,
                                                     const CScreenRect &area,
                                                     const SG3DTextureTransform &transform)
    : CGGRPrimitive(job, SGGRColor(), CG3DRectangle()),
      m_texture(texture),
      m_area(area),
      m_transform(transform)
{
}
