/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN16CGGRTextureImageD1Ev=0x092cf0cc _ZN14CGGlobeTextureD1Ev=0x092b240c _ZN16CGGRLineRendererD1Ev=0x092b386c _ZN12CSurfaceListD1Ev=0x0805f374 _ZN15CGGlobeSurfacesD1Ev=0x092b2430 _ZdlPv=0x0807e414 */
class CGGRTextureImage {
public:
    ~CGGRTextureImage();
};

class CGGlobeTexture {
public:
    ~CGGlobeTexture();

private:
    int m_0[5];
};

class CGGRLineRenderer {
public:
    ~CGGRLineRenderer();

private:
    int m_0[583];
};

class CSurfaceList {
public:
    ~CSurfaceList();

private:
    int m_0[40];
};

class CGGlobeSurfaces {
public:
    ~CGGlobeSurfaces();

private:
    int m_0;
    CSurfaceList m_surfaces;
    CGGRLineRenderer m_lines;
    CGGRTextureImage *m_image;
    CGGlobeTexture m_texture;
};

CGGlobeSurfaces::~CGGlobeSurfaces()
{
    delete m_image;
}
