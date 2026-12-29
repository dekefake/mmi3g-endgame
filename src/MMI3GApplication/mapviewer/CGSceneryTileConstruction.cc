/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CGSceneryTile=0x09a1850c _ZN15CGSceneryImagesD1Ev=0x0936b224 _ZN16CGSceneryBuffersD1Ev=0x0936b1fc _ZN17CGScenerySurfacesD1Ev=0x0936bb4c _ZN18CGSceneryMaterialsD1Ev=0x0936b1d4 _ZN15CGSceneryMeshesD1Ev=0x0936d178 _ZN13CGSceneryTileD0Ev=0x0936d218 _ZdlPv=0x0807e414 */

#pragma interface

class CGSceneryBuffers {
public:
    ~CGSceneryBuffers();

    int m_0;
};

class CGSceneryImages {
public:
    ~CGSceneryImages();

    int m_0;
};

class CGSceneryMaterials {
public:
    ~CGSceneryMaterials();

    int m_0;
};

class CGSceneryMeshes {
public:
    ~CGSceneryMeshes();

    int m_0;
};

class CGScenerySurfaces {
public:
    ~CGScenerySurfaces();

    int m_0;
};

class CGSceneryTile {
public:
    virtual ~CGSceneryTile();

private:
    CGSceneryMeshes m_4;
    int m_8[40];
    CGSceneryMaterials m_168;
    int m_172[11];
    CGScenerySurfaces m_216;
    int m_220[34];
    CGSceneryBuffers m_356;
    int m_360[25];
    CGSceneryImages m_460;
};

CGSceneryTile::~CGSceneryTile()
{
}
