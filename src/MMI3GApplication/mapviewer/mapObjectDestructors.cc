/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN13CGMap2DCameraD1Ev=0x08123834 _ZTV13CGMap2DCamera=0x093ebdac _ZN18CGMapPickedObjectsD1Ev=0x08111804 _ZN16CGMapCameraStateD1Ev=0x08111e34 _ZN14CGMapScaleListD1Ev=0x08111b1c _ZN15CGMapViewLoaderD1Ev=0x09332df4 _ZN11CGSyncMutexD1Ev=0x08081b8c _ZN9CHBThreadD1Ev=0x08c779a4 _ZN14CGMapTileCacheD1Ev=0x0934ab94 _ZN19CGRendererLabelListD1Ev=0x092e4958 _ZN22CGRendererPolylineListD1Ev=0x0931beb8 _ZN13CGMapTileListD1Ev=0x09332da0 _ZN16CGMapTileUseListD1Ev=0x093329fc */
#pragma interface

struct CGMapCameraState {
    ~CGMapCameraState();
    int m_0[41];
};

struct CGMapPickedObjects {
    ~CGMapPickedObjects();
    int m_0[108];
};

struct CGMapScaleList {
    ~CGMapScaleList();
    int m_0[1];
};

struct CGMapTileUseList {
    ~CGMapTileUseList();
    int m_0[6];
};

struct CGMapTileList {
    ~CGMapTileList();
    int m_0[5];
};

struct CGRendererPolylineList {
    ~CGRendererPolylineList();
    int m_0[24];
};

struct CGRendererLabelList {
    ~CGRendererLabelList();
    int m_0[13];
};

struct CHBThread {
    ~CHBThread();
    int m_0[12];
};

struct CGMapTileCache {
    ~CGMapTileCache();
    int m_0[39];
};

struct CGSyncMutex {
    ~CGSyncMutex();
    int m_0[2];
};

class CGMap2DCamera {
public:
    virtual ~CGMap2DCamera();

private:
    CGMapCameraState m_cameraState;
    CGMapPickedObjects m_pickedObjects;
    CGMapScaleList m_scaleList;
};

class CGMapViewLoader {
public:
    ~CGMapViewLoader();

private:
    CGMapTileUseList m_tileUseList;
    CGMapTileList m_tileList;
    CGRendererPolylineList m_rendererPolylineList;
    CGRendererLabelList m_rendererLabelList;
    CHBThread m_thread;
    CGMapTileCache m_tileCache;
    int m_396;
    int m_400;
    CGSyncMutex m_syncMutex1;
    CGSyncMutex m_syncMutex2;
};

CGMap2DCamera::~CGMap2DCamera()
{
}

CGMapViewLoader::~CGMapViewLoader()
{
    m_396 = 0;
}
