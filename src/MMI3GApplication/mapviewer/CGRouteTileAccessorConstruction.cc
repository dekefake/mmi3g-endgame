/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21CGMapSizeInfoObserver=0x099f75b4 _ZN21CGMapSizeInfoObserverC2Ev=0x0925a1e0 _ZN21CGMapSizeInfoObserverD2Ev=0x0925a1f8 _ZTV19CGMapMarkerListener=0x099f75c8 _ZN22IGHydraConnectListenerC2Ev=0x0925a514 _ZN19CGMapMarkerListenerC2Ev=0x0925a244 _ZTV18CGMapRouteListener=0x099f75e0 _ZN18CGMapRouteListenerC2Ev=0x0925a2d4 _ZTV17CGMapNameListener=0x099f75f8 _ZN17CGMapNameListenerC2Ev=0x0925a364 _ZTV19CGMapFilterListener=0x099f7610 _ZN19CGMapFilterListenerC2Ev=0x0925a3f4 _ZTV18CGMapStyleListener=0x099f7630 _ZN18CGMapStyleListenerC2Ev=0x0925a484 _ZTV22IGHydraConnectListener=0x099f7648 _ZN22IGHydraConnectListenerD2Ev=0x0925a52c _ZN22CTrailTileAccessorBaseC2Ev=0x0925a5b8 _ZN19CGTrailTileAccessorC1Ev=0x0925a578 _ZN22CTrailTileAccessorBaseD2Ev=0x0925a63c _ZN19CGTrailTileAccessorD1Ev=0x0925a5a0 _ZN19CGNamingTileDataPtrD1Ev=0x0925a654 _ZN19CGRouteTileAccessorC1Ev=0x0925a6d4 _ZN19CGRouteTileAccessorD1Ev=0x0925a6fc */

#pragma interface

class CGTile;

class IGHydraConnectListener {
public:
    IGHydraConnectListener();
    virtual ~IGHydraConnectListener();
};

class CGMapFilterListener : public IGHydraConnectListener {
public:
    CGMapFilterListener();
    virtual ~CGMapFilterListener();
};

class CGMapMarkerListener : public IGHydraConnectListener {
public:
    CGMapMarkerListener();
    virtual ~CGMapMarkerListener();
};

class CGMapNameListener : public IGHydraConnectListener {
public:
    CGMapNameListener();
    virtual ~CGMapNameListener();
};

class CGMapRouteListener : public IGHydraConnectListener {
public:
    CGMapRouteListener();
    virtual ~CGMapRouteListener();
};

class CGMapSizeInfoObserver {
public:
    CGMapSizeInfoObserver();
    virtual ~CGMapSizeInfoObserver();
};

class CGMapStyleListener : public IGHydraConnectListener {
public:
    CGMapStyleListener();
    virtual ~CGMapStyleListener();
};

class CGNamingTileDataPtr {
public:
    ~CGNamingTileDataPtr();
    void release() __asm__("FUN_0925a654");

    CGTile *m_0;
};

class CTrailTileAccessorBase {
public:
    CTrailTileAccessorBase();
    ~CTrailTileAccessorBase();

    int m_0;
};

class CGRouteTileAccessor : public CTrailTileAccessorBase {
public:
    CGRouteTileAccessor();
    ~CGRouteTileAccessor();
};

class CGTile {
public:
    void releaseExternal() __asm__("FUN_09263224");
};

class CGTrailTileAccessor : public CTrailTileAccessorBase {
public:
    CGTrailTileAccessor();
    ~CGTrailTileAccessor();
};

CGMapSizeInfoObserver::CGMapSizeInfoObserver()
{
}

CGMapSizeInfoObserver::~CGMapSizeInfoObserver()
{
}

CGMapMarkerListener::CGMapMarkerListener()
{
}

CGMapRouteListener::CGMapRouteListener()
{
}

CGMapNameListener::CGMapNameListener()
{
}

CGMapFilterListener::CGMapFilterListener()
{
}

CGMapStyleListener::CGMapStyleListener()
{
}

IGHydraConnectListener::IGHydraConnectListener()
{
}

IGHydraConnectListener::~IGHydraConnectListener()
{
}

CGTrailTileAccessor::CGTrailTileAccessor()
{
}

CGTrailTileAccessor::~CGTrailTileAccessor()
{
}

void CGNamingTileDataPtr::release()
{
    m_0->releaseExternal();
}

CGRouteTileAccessor::CGRouteTileAccessor()
{
}

CGRouteTileAccessor::~CGRouteTileAccessor()
{
}
