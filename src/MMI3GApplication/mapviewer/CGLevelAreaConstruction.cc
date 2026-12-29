/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN17CMapViewStateBaseD2Ev=0x08d12128 _ZN14CGMapViewStateD1Ev=0x08d12174 _ZTV18CGMapStyleDatabase=0x098309d0 _ZN18CGMapStyleDatabaseC2Ev=0x08d12918 _ZN18CGMapStyleDatabaseD2Ev=0x08d12930 _ZTV24CGSceneryReleaseListener=0x09830b70 _ZN16CHBEventReceiverC2Ev=0x08075770 _ZN24CGSceneryReleaseListenerC2Ev=0x08d12cd0 _ZN22CSceneryTileImagesBaseD2Ev=0x08d12ff8 _ZN19CGSceneryTileImagesD1Ev=0x08d130f8 _ZN22CSceneryTileImagesBaseC2Ev=0x08d13110 _ZN11CScreenRectC1Ev=0x080bbd60 _ZN19CGSceneryTileImagesC1Ev=0x08d13128 _ZN19CGTmcEventPointListD1Ev=0x08d12e04 _ZN11CGLevelAreaD1Ev=0x08d131f8 _ZN20CGSurfaceRequestListD2Ev=0x08d1325c _ZN14CGGRTileIdListD1Ev=0x08d132a8 _ZN25CSceneryCoverageTableBaseD2Ev=0x08d146a0 _ZN22CGSceneryCoverageTableD1Ev=0x08d146b8 _ZN20CGSceneryImagesTableC1Ev=0x08d15114 _ZN19CGTmcEventPointListC1Ev=0x08d12aa8 _ZN11CGLevelAreaC1Ev=0x08d1512c _ZN15CMapTileSetBaseD2Ev=0x08d15168 _ZN12CGMapTileSetD1Ev=0x08d15180 */

#pragma interface

class CGSurfaceRequestList {
public:
    ~CGSurfaceRequestList();

    int m_0;
};

class CGGRTileIdList : public CGSurfaceRequestList {
public:
    ~CGGRTileIdList();
};

class CGTmcEventPointList {
public:
    CGTmcEventPointList();
    ~CGTmcEventPointList();

    int m_0;
};

class CGLevelArea {
public:
    CGLevelArea();
    ~CGLevelArea();

    int m_0;
    CGTmcEventPointList m_4;
};

class CGMapStyleDatabase {
public:
    CGMapStyleDatabase();
    virtual ~CGMapStyleDatabase();
};

class CMapTileSetBase {
public:
    ~CMapTileSetBase();

    int m_0;
};

class CGMapTileSet : public CMapTileSetBase {
public:
    ~CGMapTileSet();
};

class CMapViewStateBase {
public:
    ~CMapViewStateBase();

    int m_0;
};

class CGMapViewState : public CMapViewStateBase {
public:
    ~CGMapViewState();
};

class CSceneryCoverageTableBase {
public:
    ~CSceneryCoverageTableBase();

    int m_0;
};

class CGSceneryCoverageTable : public CSceneryCoverageTableBase {
public:
    ~CGSceneryCoverageTable();
};

class CGSceneryImagesTable {
public:
    CGSceneryImagesTable();
    void init(int value7) __asm__("FUN_08d150ec");
};

class CHBEventReceiver {
public:
    CHBEventReceiver();
    virtual ~CHBEventReceiver();
};

class CGSceneryReleaseListener : public CHBEventReceiver {
public:
    CGSceneryReleaseListener();
    virtual ~CGSceneryReleaseListener();
};

class CSceneryTileImagesBase {
public:
    CSceneryTileImagesBase();
    ~CSceneryTileImagesBase();

    int m_0[6];
};

class CScreenRect {
public:
    CScreenRect();

    int m_0;
};

class CGSceneryTileImages : public CSceneryTileImagesBase {
public:
    CGSceneryTileImages();
    ~CGSceneryTileImages();

    CScreenRect m_24;
    int m_28[3];
    int m_40;
};

CGMapViewState::~CGMapViewState()
{
}

CGMapStyleDatabase::CGMapStyleDatabase()
{
}

CGMapStyleDatabase::~CGMapStyleDatabase()
{
}

CGSceneryReleaseListener::CGSceneryReleaseListener()
{
}

CGSceneryTileImages::~CGSceneryTileImages()
{
}

CGSceneryTileImages::CGSceneryTileImages()
{
    m_40 = 0;
}

CGLevelArea::~CGLevelArea()
{
}

CGGRTileIdList::~CGGRTileIdList()
{
}

CGSceneryCoverageTable::~CGSceneryCoverageTable()
{
}

CGSceneryImagesTable::CGSceneryImagesTable()
{
    init(0);
}

CGLevelArea::CGLevelArea()
    : m_0(0)
{
}

CGMapTileSet::~CGMapTileSet()
{
}
