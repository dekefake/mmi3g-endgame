/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN10CGProviderC2EP13CGProviderMapP15CGRouteListenerRK16CGProviderConfig=0x0933e3cc _ZN11CScreenRectC1Ev=0x080bbd60 _ZN13CGMapDataDumpC1Ev=0x09263adc _ZN13CGMapViewImplC1EP16CGMapViewContextRK16CGProviderConfig=0x0926253c _ZN14CGHydraWrapperC1EP13CGMapDataDump=0x092675c0 _ZN16CGMapViewPart812C1Ev=0x09267868 _ZN17CGMapDataProviderC1EP14CGHydraWrapperP16CGMapViewPart812P13CGMapDataDump=0x09263868 _ZN8CHBMutexC1Eii=0x080847d8 _ZTV13CGMapViewImpl=0x099f90f0 */
#pragma interface

class CGRouteListener;
struct CGProviderConfig;
class IPoiConsumer;
class IRouteConsumer;
class IStaticGdbConsumer;
class ITrailConsumer;
class IStyleInfoConsumer;

struct CGProviderMap {
    int m_0;
};

struct CGMapViewContext {
    CGProviderMap m_map;
    int m_4[26];
    int m_routeListener[9];
    int m_poiConsumer;
    int m_routeConsumer;
    int m_staticGdbConsumer;
    int m_trailConsumer;
    int m_styleInfoConsumer;
};

class CGProvider {
public:
    CGProvider(CGProviderMap *map, CGRouteListener *listener, const CGProviderConfig &config);
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
};

class CGMapViewListener {
public:
    virtual void onMapEvent();

    int m_4[193];
};

class CGMapDataDump {
public:
    CGMapDataDump();

    int m_0[24];
};

class CGHydraWrapper {
public:
    CGHydraWrapper(CGMapDataDump *dump);

    int m_0[8];
};

class CGMapViewPart812 {
public:
    CGMapViewPart812();

    int m_0[20];
};

class CGMapDataProvider {
public:
    CGMapDataProvider(CGHydraWrapper *hydra, CGMapViewPart812 *part, CGMapDataDump *dump);
    void registerStyleInfoConsumer(IStyleInfoConsumer *consumer) __asm__("FUN_0926158c");
    void registerTrailConsumer(ITrailConsumer *consumer) __asm__("FUN_09261648");
    void registerStaticGdbConsumer(IStaticGdbConsumer *consumer) __asm__("FUN_09261704");
    void registerRouteConsumer(IRouteConsumer *consumer) __asm__("FUN_092617c0");
    void registerPoiConsumer(IPoiConsumer *consumer) __asm__("FUN_0926187c");

    int m_0[167];
};

class CScreenRect {
public:
    CScreenRect();

    int m_0[4];
};

class CHBMutex {
public:
    CHBMutex(int count, int shared);

    int m_0[2];
};

class CGMapViewImpl : public CGProvider, public CGMapViewListener {
public:
    CGMapViewImpl(CGMapViewContext *context, const CGProviderConfig &config);

private:
    CGHydraWrapper m_hydra;
    CGMapViewPart812 m_812;
    CGMapDataDump m_dump;
    CGMapDataProvider m_data;
    CGMapViewContext *m_context;
    CScreenRect m_rect;
    int m_1676;
    CHBMutex m_mutex;
};

CGMapViewImpl::CGMapViewImpl(CGMapViewContext *context, const CGProviderConfig &config)
    : CGProvider(&context->m_map, (CGRouteListener *)context->m_routeListener, config), m_hydra(&m_dump), m_data(&m_hydra, &m_812, &m_dump),
      m_context(context), m_1676(0), m_mutex(1, 0)
{
    m_data.registerPoiConsumer((IPoiConsumer *)&context->m_poiConsumer);
    m_data.registerStaticGdbConsumer((IStaticGdbConsumer *)&context->m_staticGdbConsumer);
    m_data.registerRouteConsumer((IRouteConsumer *)&context->m_routeConsumer);
    m_data.registerTrailConsumer((ITrailConsumer *)&context->m_trailConsumer);
    m_data.registerStyleInfoConsumer((IStyleInfoConsumer *)&context->m_styleInfoConsumer);
}
