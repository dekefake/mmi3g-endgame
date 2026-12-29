/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CGMapViewC1ERK9CGMapSizefPKcR13CGMapRendererP15CGMapStyleStoreP11CGMapWindowRK19CGMapViewParametersi=0x08d37420 _ZTV9CGMapView=0x09833788 _ZN18CGMapLayerListBaseC2Ei=0x08072908 _ZN16CGMapViewControlC2Ev=0x08d35d98 _ZN9CHBObjectC2Ev=0x08075388 _ZN24CGMapWindowManagerClientC2Ev=0x08d21544 _ZN19CGMapCameraListenerC2Ev=0x08d35dbc _ZN23CGMapTransitionListenerC2Ev=0x08d35de0 _ZN17CGMapDrawListenerC2Ev=0x0933e39c _ZN17CGMapDrawListenerD2Ev=0x0933e3b4 _ZTV17CGMapDrawListener=0x09a10f00 _ZN23CGMapProjectionListenerC2Ev=0x08d35e04 _ZN18CGMapLayerListenerC2Ev=0x08d35e28 _ZN18CGMapStyleListenerC2Ev=0x0925a484 _ZN19CGMapFilterListenerC2Ev=0x0925a3f4 _ZN17CGMapNameListenerC2Ev=0x0925a364 _ZN18CGMapRouteListenerC2Ev=0x0925a2d4 _ZN19CGMapMarkerListenerC2Ev=0x0925a244 _ZN22CGMapSelectionObserverC2Ev=0x0925a1e0 _ZN14CGMapDrawCacheC1EP9CGMapView=0x08d4f6f0 _ZN15CGMapViewLoaderC1Ev=0x09332ea4 _ZN19CGMapViewStatisticsC1Ev=0x08d33c64 _ZN13CGMapStyleSetC1EP15CGMapStyleStoreR13CGMapRendererP11CGMapWindow=0x0927020c _ZN10CGMapSceneC1ERK13CGMapStyleSetR13CGMapRendereri=0x092a03e0 _ZN15CGMapViewCameraC1Ev=0x08d30aa4 _ZN18CGMapCameraControlC1EP9CGMapViewRK19CGMapViewParameters=0x0935cb88 _ZN20CGMapVisibleTileListC1Ev=0x08d35fe8 _ZN16CGMapRotatedRectC1Ev=0x08d37360 _ZN13CGMapJobQueueC1EPKci=0x08c77d14 _ZN12CGMapOverlayC1ER13CGMapRenderer=0x09338f14 _ZN14CGMapDrawTimerC1EP9CGMapView=0x0935f28c _ZN13CGMapWindowIdC1Ev=0x080d2bbc _ZN13CGCarPositionC1Ev=0x08d203e4 _ZN15CGMapProjectionC1ERK9CGMapSizef=0x09334efc _ZN14CGMapScaleListC1Ei=0x08d36164 _ZN17CGMapRequestTokenC1Ev=0x080d2cc8 _ZN20CGMapAttributeFilterC1EP9CGMapView=0x0934045c _ZN15CGMapTransitionC1EP9CGMapView=0x0935d670 _ZN14CGMapRouteListC1Ei=0x08d361a8 _ZN17CGMapSelectedListC1Ei=0x08d36218 _ZN11CGMapMotionC1Ei=0x08d36d64 _ZN17CGMapRequestQueueC1Ev=0x08d20c80 _ZN20CGMapPerspectiveListC1Ei=0x0815b684 */
#pragma interface "CGMapView_ctor.cc"

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char mapViewFile[] __asm__("s_09833bcc");

class CGMapView;
class CGMapRenderer;
class CGMapStyleStore;
class CGMapWindow;
class CGMapWindowManagerClient;
class CGMapResponseContainer;

struct CGMapSize {
    int m_width;
    int m_height;
};

struct CGMapWindowSettings {
    int m_data[4];
};

struct CGMapViewParameters {
    int m_reserved[7];
    int m_profile;
    int m_trailLength;
    CGMapWindowSettings m_window;
};

struct CGMapPosition {
    CGMapPosition(double x, double y) : m_x(x), m_y(y) {}

    double m_x;
    double m_y;
};

struct CGMapCarShift {
    CGMapCarShift(float x, float y) : m_x(x), m_y(y) {}

    float m_x;
    float m_y;
};

struct CGMapTileId {
    enum { NoLayer = -18 };

    CGMapTileId() : m_layer(NoLayer)
    {
        m_x = 0;
        m_y = 0;
        m_level = 0;
        m_offset = 0;
    }

    int m_x;
    int m_y;
    int m_level;
    int m_offset;
    signed char m_layer;
};

class CGMapViewControl {
public:
    CGMapViewControl();
    virtual ~CGMapViewControl();
    void enable() __asm__("FUN_08d33cac");
    virtual void event0();
    virtual void event1();
    virtual void event2();
    virtual void event3();
    virtual void event4();
    virtual void event5();
    virtual void event6();
    virtual void event7();
    virtual void event8();
    virtual void event9();
    virtual void event10();
    virtual void event11();
    virtual void event12();
    virtual void event13();
    virtual void event14();
    virtual void event15();
    virtual void event16();
    virtual void event17();
    virtual void event18();
    virtual void event19();
    virtual void event20();
    virtual void event21();
    virtual void event22();
    virtual void event23();

private:
    char m_reserved[12];
};

class CHBObject {
public:
    CHBObject();
    virtual ~CHBObject();

private:
    char m_reserved[16];
};

class CGMapWindowSubject {
public:
    virtual void changed();
    virtual void removed();
    CGMapWindowSubject();
    virtual ~CGMapWindowSubject();
};

class CGMapWindowOwner {
public:
    CGMapWindowOwner();
    virtual ~CGMapWindowOwner();

protected:
    char m_reserved[12];
};

class CGMapCameraListener {
public:
    CGMapCameraListener();
    virtual ~CGMapCameraListener();
    void enable() __asm__("FUN_08d33cc8");
    virtual void event0();

private:
    char m_reserved[12];
};

class CGMapTransitionListener {
public:
    CGMapTransitionListener();
    virtual ~CGMapTransitionListener();
    void enable() __asm__("FUN_08d33d00");
    virtual void event0();

private:
    char m_reserved[12];
};

class CGMapDrawListener {
public:
    CGMapDrawListener();
    virtual ~CGMapDrawListener();
    virtual void event0();
    virtual void event1();
    virtual void event2();
};

class CGMapProjectionListener {
public:
    CGMapProjectionListener();
    virtual ~CGMapProjectionListener();
    void enable() __asm__("FUN_08d33ce4");
    virtual void event0();

private:
    char m_reserved[12];
};

class CGMapLayerListener {
public:
    CGMapLayerListener();
    virtual ~CGMapLayerListener();
    void enable() __asm__("FUN_08d33d1c");
    virtual void event0();

private:
    char m_reserved[12];
};

class CGMapStyleListener {
public:
    CGMapStyleListener();
    virtual ~CGMapStyleListener();
    virtual void event0();
    virtual void event1();
};

class CGMapFilterListener {
public:
    CGMapFilterListener();
    virtual ~CGMapFilterListener();
    virtual void event0();
    virtual void event1();
    virtual void event2();
    virtual void event3();
};

class CGMapNameListener {
public:
    CGMapNameListener();
    virtual ~CGMapNameListener();
    virtual void event0();
    virtual void event1();
};

class CGMapRouteListener {
public:
    CGMapRouteListener();
    virtual ~CGMapRouteListener();
    virtual void event0();
    virtual void event1();
};

class CGMapMarkerListener {
public:
    CGMapMarkerListener();
    virtual ~CGMapMarkerListener();
    virtual void event0();
    virtual void event1();
};

class CGMapSelectionObserver {
public:
    CGMapSelectionObserver();
    virtual ~CGMapSelectionObserver();
    virtual void event0();
    virtual void event1();
};

class CGMapDrawCache {
public:
    CGMapDrawCache(CGMapView *view);

private:
    char m_data[140] __attribute__((aligned(4)));
};

class CGMapViewLoader {
public:
    CGMapViewLoader();

private:
    char m_data[420] __attribute__((aligned(4)));
};

class CGMapViewStatistics {
public:
    CGMapViewStatistics();

private:
    char m_data[20] __attribute__((aligned(4)));
};

class CGMapStyleSet {
public:
    CGMapStyleSet(CGMapStyleStore *store, CGMapRenderer &renderer, CGMapWindow *window);

private:
    char m_data[2456] __attribute__((aligned(4)));
};

class CGMapScene {
public:
    CGMapScene(const CGMapStyleSet &styles, CGMapRenderer &renderer, int mode);

private:
    char m_data[36036] __attribute__((aligned(4)));
};

class CGMapViewCamera {
public:
    CGMapViewCamera();

private:
    char m_data[32] __attribute__((aligned(4)));
};

class CGMapCameraControl {
public:
    CGMapCameraControl(CGMapView *view, const CGMapViewParameters &parameters);

private:
    char m_data[180] __attribute__((aligned(4)));
};

class CGMapVisibleTileList {
public:
    CGMapVisibleTileList();

private:
    char m_data[28] __attribute__((aligned(4)));
};

class CGMapRotatedRect {
public:
    CGMapRotatedRect();

private:
    char m_data[76] __attribute__((aligned(4)));
};

class CGMapJobQueue {
public:
    CGMapJobQueue(const char *name, int count);

private:
    char m_data[12] __attribute__((aligned(4)));
};

class CGMapOverlay {
public:
    CGMapOverlay(CGMapRenderer &renderer);

private:
    char m_data[44] __attribute__((aligned(4)));
};

class CGMapDrawTimer {
public:
    CGMapDrawTimer(CGMapView *view);

private:
    char m_data[16] __attribute__((aligned(4)));
};

class CGMapWindowId {
public:
    CGMapWindowId();

private:
    char m_data[4] __attribute__((aligned(4)));
};

class CGCarPosition {
public:
    CGCarPosition();

private:
    char m_data[80] __attribute__((aligned(4)));
};

class CGMapProjection {
public:
    CGMapProjection(const CGMapSize &size, float scale);

private:
    char m_data[276] __attribute__((aligned(4)));
};

class CGMapScaleList {
public:
    CGMapScaleList(int capacity);

private:
    char m_data[16] __attribute__((aligned(4)));
};

class CGMapRequestToken {
public:
    CGMapRequestToken();

private:
    char m_data[32] __attribute__((aligned(4)));
};

class CGMapAttributeFilter {
public:
    CGMapAttributeFilter(CGMapView *view);

private:
    char m_data[12] __attribute__((aligned(4)));
};

class CGMapTransition {
public:
    CGMapTransition(CGMapView *view);

private:
    char m_data[52] __attribute__((aligned(4)));
};

class CGMapRouteList {
public:
    CGMapRouteList(int capacity);

private:
    char m_data[32] __attribute__((aligned(4)));
};

class CGMapSelectedList {
public:
    CGMapSelectedList(int capacity);

private:
    char m_data[52] __attribute__((aligned(4)));
};

class CGMapMotion {
public:
    CGMapMotion(int capacity);

private:
    char m_data[36] __attribute__((aligned(4)));
};

class CGMapRequestQueue {
public:
    CGMapRequestQueue();

private:
    char m_data[24] __attribute__((aligned(4)));
};

class CGMapLayerListBase {
public:
    CGMapLayerListBase(int capacity);

private:
    int m_count;
    int m_capacity;
    void *m_layers;
};

class CGMapLayerList : public CGMapLayerListBase {
public:
    CGMapLayerList(int capacity) : CGMapLayerListBase(capacity), m_default(0) {}

private:
    void *m_default;
};

class CGMapPerspectiveList {
public:
    CGMapPerspectiveList(int capacity);
    void append(const int &perspective) { insert(m_count, 1, &perspective); }

private:
    void insert(int index, int count, const int *perspectives) __asm__("FUN_08116170");

    int m_count;
    int m_capacity;
    int *m_perspectives;
    int m_default;
};

class CGMapWindowProxy {
public:
    int addWindow(CGMapWindowManagerClient *client, int window, int isVisible, const CGMapWindowSettings &settings) __asm__("FUN_080d1a40");
};

class CGMapWindowManagerClient : public CGMapWindowOwner, public CGMapWindowSubject {
public:
    CGMapWindowManagerClient();
    ~CGMapWindowManagerClient();
    CGMapWindowProxy *proxy() const { return m_proxy; }
    virtual void windowEvent0();
    virtual void windowEvent1();
    virtual void windowEvent2();
    virtual void windowEvent3();
    virtual void windowEvent4();
    virtual void windowEvent5();
    virtual void windowEvent6();
    virtual void windowEvent7();
    virtual void windowEvent8();
    virtual void windowEvent9();
    virtual void windowEvent10();
    virtual void windowEvent11();
    virtual void windowEvent12();
    virtual void windowEvent13();
    virtual void windowEvent14();
    virtual void windowEvent15();
    virtual void windowEvent16();

protected:
    CGMapWindowProxy *m_proxy;
    int m_reservedState;
    void *m_listener;
    CGMapResponseContainer *m_idle;
    CGMapResponseContainer *m_active;
};

class CGMapView : public CGMapViewControl, public CHBObject, public CGMapWindowManagerClient, public CGMapCameraListener, public CGMapTransitionListener, public CGMapDrawListener, public CGMapProjectionListener, public CGMapLayerListener, public CGMapStyleListener, public CGMapFilterListener, public CGMapNameListener, public CGMapRouteListener, public CGMapMarkerListener, public CGMapSelectionObserver {
public:
    CGMapView(const CGMapSize &size, float scale, const char *name, CGMapRenderer &renderer, CGMapStyleStore *store, CGMapWindow *window, const CGMapViewParameters &parameters, int windowId);

private:
    enum { Visible = 2 };

    CGMapView *view() __asm__("FUN_08d33c9a") __attribute__((const));
    void addWindow(int window, const CGMapWindowSettings &settings)
    {
        if (!m_proxy)
            hbAssertFailed(284, mapViewFile);
        else
            m_proxy->addWindow(this, window, 0, settings);
    }

    CGMapDrawCache m_drawCache;
    CGMapRenderer *m_renderer;
    CGMapViewLoader m_viewLoader;
    CGMapViewStatistics m_statistics;
    CGMapStyleSet m_styleSet;
    CGMapScene m_scene;
    int m_drawRequests;
    int m_pendingRequests;
    CGMapViewCamera m_lastCamera;
    float m_lastScale;
    int m_isMoving;
    int m_isZooming;
    int m_profile;
    CGMapCameraControl m_cameraControl;
    CGMapVisibleTileList m_visibleTiles;
    CGMapRotatedRect m_visibleRect;
    CGMapPosition m_visibleCenter;
    CGMapJobQueue m_jobQueue;
    int m_reservedDrawing[7];
    int m_isDrawing;
    int m_reservedJob;
    CGMapLayerList m_layers;
    unsigned m_flags;
    unsigned m_changes;
    unsigned m_drawnChanges;
    CGMapOverlay m_overlay;
    int m_isOverlayVisible;
    CGMapDrawTimer m_drawTimer;
    int m_reservedTimer[5];
    CGMapWindowId m_window;
    void *m_surface;
    int m_isReady;
    unsigned short m_width;
    unsigned short m_height;
    CGCarPosition m_carPosition;
    CGMapProjection m_projection;
    CGMapPosition m_carOffset;
    void *m_perspectives;
    CGMapPosition m_centerOffset;
    CGMapScaleList m_scales;
    int m_reservedScales;
    int m_isTransition;
    int m_reservedTransition;
    int m_mode;
    int m_orientation;
    CGMapRequestToken m_token;
    CGMapAttributeFilter m_attributeFilter;
    int m_isEnabled;
    int m_zoomState;
    int m_zoomMode;
    int m_style;
    int m_quality;
    int m_theme;
    int m_isTrafficVisible;
    CGMapCarShift m_carShift;
    int m_reservedOptions;
    CGMapPerspectiveList m_perspectiveList;
    CGMapTransition m_transition;
    char m_reservedTransitionState[32];
    CGMapViewCamera m_targetCamera;
    int m_hasTarget;
    int m_reservedTarget;
    int m_targetMode;
    CGMapRouteList m_routes;
    CGMapRouteList m_visibleRoutes;
    CGMapSelectedList m_selection;
    CGMapMotion m_motion;
    int m_isMotionActive;
    CGMapMotion m_scrollMotion;
    int m_isScrolling;
    int m_scrollSpeed;
    int m_scrollDirection;
    int m_reservedScroll[2];
    int m_scrollState;
    CGMapPosition m_scrollOffset;
    CGMapRequestQueue m_requests;
    int m_reservedRequests;
    CGMapRequestQueue m_pendingQueue;
    int m_reservedPending;
    int m_trailLength;
    int m_trailCount;
    int m_trailFirst;
    int m_hasPosition;
    CGMapPosition m_position;
    int m_route;
    CGMapTileId m_tile;
    int m_isTileSet;
};

CGMapView::CGMapView(const CGMapSize &size, float scale, const char *name, CGMapRenderer &renderer, CGMapStyleStore *store, CGMapWindow *window, const CGMapViewParameters &parameters, int windowId)
    : m_drawCache(view()),
      m_renderer(&renderer),
      m_viewLoader(),
      m_statistics(),
      m_styleSet(store, renderer, window),
      m_scene(m_styleSet, renderer, 0),
      m_drawRequests(0),
      m_pendingRequests(0),
      m_lastCamera(),
      m_lastScale(0.0f),
      m_isMoving(0),
      m_isZooming(0),
      m_profile(parameters.m_profile),
      m_cameraControl(view(), parameters),
      m_visibleTiles(),
      m_visibleRect(),
      m_visibleCenter(0.0, 0.0),
      m_jobQueue(name, 1),
      m_isDrawing(0),
      m_layers(2),
      m_flags(0),
      m_changes(0),
      m_drawnChanges(0),
      m_overlay(renderer),
      m_isOverlayVisible(0),
      m_drawTimer(view()),
      m_window(),
      m_surface(0),
      m_isReady(0),
      m_width(50),
      m_height(50),
      m_carPosition(),
      m_projection(size, scale),
      m_carOffset(0.0, 0.0),
      m_perspectives(0),
      m_centerOffset(size.m_width * 0.5, size.m_height * 0.5),
      m_scales(0),
      m_isTransition(1),
      m_mode(2),
      m_orientation(2),
      m_token(),
      m_attributeFilter(view()),
      m_isEnabled(1),
      m_zoomState(2),
      m_zoomMode(1),
      m_style(0),
      m_quality(0),
      m_theme(0),
      m_isTrafficVisible(0),
      m_carShift(0.8f, 0.8f),
      m_perspectiveList(4),
      m_transition(view()),
      m_targetCamera(),
      m_hasTarget(0),
      m_targetMode(2),
      m_routes(10),
      m_visibleRoutes(10),
      m_selection(8),
      m_motion(1),
      m_isMotionActive(0),
      m_scrollMotion(1),
      m_isScrolling(0),
      m_scrollSpeed(0),
      m_scrollDirection(0),
      m_scrollState(0),
      m_scrollOffset(0.0, 0.0),
      m_requests(),
      m_pendingQueue(),
      m_trailLength(parameters.m_trailLength),
      m_trailCount(0),
      m_trailFirst(0),
      m_hasPosition(0),
      m_position(0.0, 0.0),
      m_route(-1),
      m_tile(),
      m_isTileSet(0)
{
    m_perspectiveList.append(0);
    m_perspectiveList.append(0);
    m_perspectiveList.append(1);
    m_perspectiveList.append(0);
    m_flags |= Visible;
    CGMapViewControl::enable();
    CGMapCameraListener::enable();
    CGMapProjectionListener::enable();
    CGMapTransitionListener::enable();
    CGMapLayerListener::enable();
    addWindow(windowId, parameters.m_window);
}

CGMapDrawListener::CGMapDrawListener()
{
}

CGMapDrawListener::~CGMapDrawListener()
{
}
