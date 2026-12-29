/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CGSceneryLevelsC1Ev=0x0936b000 _ZN22CGSceneryPrimitiveListC1Ev=0x0936b018 _ZN25CSceneryMaterialIndexBaseD2Ev=0x0936cc24 _ZN22CGSceneryMaterialIndexD1Ev=0x0936cc3c _ZN20CSceneryRangeMapBaseD2Ev=0x0936d0d0 _ZN17CGSceneryRangeMapD1Ev=0x0936d100 _ZTV13CGSceneryTile=0x09a1850c _ZN15CGSceneryImagesD1Ev=0x0936b224 _ZN16CGSceneryBuffersD1Ev=0x0936b1fc _ZN17CGScenerySurfacesD1Ev=0x0936bb4c _ZN18CGSceneryMaterialsD1Ev=0x0936b1d4 _ZN15CGSceneryMeshesD1Ev=0x0936d178 _ZN13CGSceneryTileD2Ev=0x0936d2f8 */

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

class CGSceneryLevels {
public:
    CGSceneryLevels();

    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CSceneryMaterialIndexBase {
public:
    ~CSceneryMaterialIndexBase();

    int m_0;
};

class CGSceneryMaterialIndex : public CSceneryMaterialIndexBase {
public:
    ~CGSceneryMaterialIndex();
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

class CGSceneryPrimitiveList {
public:
    CGSceneryPrimitiveList();

    int m_0;
    int m_4;
    int m_8;
};

class CSceneryRangeMapBase {
public:
    ~CSceneryRangeMapBase();

    int m_0;
};

class CGSceneryRangeMap : public CSceneryRangeMapBase {
public:
    ~CGSceneryRangeMap();
};

class CGScenerySurfaces {
public:
    ~CGScenerySurfaces();

    int m_0;
};

class CGSceneryTile {
public:
    virtual ~CGSceneryTile();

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

CGSceneryLevels::CGSceneryLevels()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
}

CGSceneryPrimitiveList::CGSceneryPrimitiveList()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

CGSceneryMaterialIndex::~CGSceneryMaterialIndex()
{
}

CGSceneryRangeMap::~CGSceneryRangeMap()
{
}

CGSceneryTile::~CGSceneryTile()
{
}
