/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN22CSceneryTileImagesBaseC2Ev=0x08d13110 _ZN29CSceneryCoverageTableBaseBaseD2Ev=0x08d14648 _ZN25CSceneryCoverageTableBaseD2Ev=0x08d146a0 _ZN19CMapTileSetBaseBaseD2Ev=0x08d13360 _ZN15CMapTileSetBaseD2Ev=0x08d15168 _ZN12CGMapTileSetC1Ev=0x08d151bc _ZN22CGSceneryCoverageTableC1Ei=0x08d16314 */

class CGMapTileSet {
public:
    CGMapTileSet();
    void init(int value7) __asm__("FUN_08d15198");
};

class CGSceneryCoverageTable {
public:
    CGSceneryCoverageTable(int value);
    void init(int value7, int value) __asm__("FUN_08d162ec");
};

class CMapTileSetBaseBase {
public:
    ~CMapTileSetBaseBase();

    int m_0;
};

class CMapTileSetBase : public CMapTileSetBaseBase {
public:
    ~CMapTileSetBase();
};

class CSceneryCoverageTableBaseBase {
public:
    ~CSceneryCoverageTableBaseBase();

    int m_0;
};

class CSceneryCoverageTableBase : public CSceneryCoverageTableBaseBase {
public:
    ~CSceneryCoverageTableBase();
};

class CSceneryTileImagesBase {
public:
    CSceneryTileImagesBase();
    void init(int value7) __asm__("FUN_08d130d4");
};

CSceneryTileImagesBase::CSceneryTileImagesBase()
{
    init(0);
}

CSceneryCoverageTableBase::~CSceneryCoverageTableBase()
{
}

CMapTileSetBase::~CMapTileSetBase()
{
}

CGMapTileSet::CGMapTileSet()
{
    init(0);
}

CGSceneryCoverageTable::CGSceneryCoverageTable(int value)
{
    init(0, value);
}
