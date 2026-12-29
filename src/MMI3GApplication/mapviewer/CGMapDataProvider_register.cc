/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _ZN17CGMapDataProviderC1EP14CGHydraWrapperP16CGMapViewPart812P13CGMapDataDump=0x09263868 _ZN11CGCollectorC2EP14CGHydraWrapperP16CGMapViewPart812P13CGMapDataDump=0x0925b8f0 */
#include "CHBTrace.h"
#include "CHBList.h"

class IMapSizeInfoConsumer;
extern const CHBTraceInfo traceRegisterMapSizeInfo __asm__("d_09d83824");
extern const char textRegisterMapSizeInfo[] __asm__("s_099f89dc");
class IStyleInfoConsumer;
extern const CHBTraceInfo traceRegisterStyleInfo __asm__("d_09d83830");
extern const char textRegisterStyleInfo[] __asm__("s_099f89fc");
class ITrailConsumer;
extern const CHBTraceInfo traceRegisterTrail __asm__("d_09d8383c");
extern const char textRegisterTrail[] __asm__("s_099f8a1c");
class IStaticGdbConsumer;
extern const CHBTraceInfo traceRegisterStaticGdb __asm__("d_09d83848");
extern const char textRegisterStaticGdb[] __asm__("s_099f8a38");
class IRouteConsumer;
extern const CHBTraceInfo traceRegisterRoute __asm__("d_09d83854");
extern const char textRegisterRoute[] __asm__("s_099f8a58");
class IPoiConsumer;
extern const CHBTraceInfo traceRegisterPoi __asm__("d_09d83860");
extern const char textRegisterPoi[] __asm__("s_099f8a74");

class CGHydraWrapper;
class CGMapViewPart812;
class CGMapDataDump;

class CGCollector {
public:
    CGCollector(CGHydraWrapper *hydra, CGMapViewPart812 *part, CGMapDataDump *dump);

protected:
    int m_0[115];
    CHBList<IPoiConsumer *> m_poiConsumers;
    CHBList<IRouteConsumer *> m_routeConsumers;
    CHBList<IStaticGdbConsumer *> m_staticGdbConsumers;
    CHBList<ITrailConsumer *> m_trailConsumers;
    CHBList<IStyleInfoConsumer *> m_styleInfoConsumers;
    CHBList<IMapSizeInfoConsumer *> m_mapSizeInfoConsumers;
};

class CGMapDataProvider : public CGCollector {
public:
    CGMapDataProvider(CGHydraWrapper *hydra, CGMapViewPart812 *part, CGMapDataDump *dump);
    void registerMapSizeInfoConsumer(IMapSizeInfoConsumer *consumer) __asm__("FUN_092614d0");
    void registerStyleInfoConsumer(IStyleInfoConsumer *consumer) __asm__("FUN_0926158c");
    void registerTrailConsumer(ITrailConsumer *consumer) __asm__("FUN_09261648");
    void registerStaticGdbConsumer(IStaticGdbConsumer *consumer) __asm__("FUN_09261704");
    void registerRouteConsumer(IRouteConsumer *consumer) __asm__("FUN_092617c0");
    void registerPoiConsumer(IPoiConsumer *consumer) __asm__("FUN_0926187c");

private:
    void addConsumer(IMapSizeInfoConsumer *consumer, CHBList<IMapSizeInfoConsumer *> *list) __asm__("FUN_09261474");
    void addConsumer(IStyleInfoConsumer *consumer, CHBList<IStyleInfoConsumer *> *list) __asm__("FUN_09261530");
    void addConsumer(ITrailConsumer *consumer, CHBList<ITrailConsumer *> *list) __asm__("FUN_092615ec");
    void addConsumer(IStaticGdbConsumer *consumer, CHBList<IStaticGdbConsumer *> *list) __asm__("FUN_092616a8");
    void addConsumer(IRouteConsumer *consumer, CHBList<IRouteConsumer *> *list) __asm__("FUN_09261764");
    void addConsumer(IPoiConsumer *consumer, CHBList<IPoiConsumer *> *list) __asm__("FUN_09261820");
};

CGMapDataProvider::CGMapDataProvider(CGHydraWrapper *hydra, CGMapViewPart812 *part, CGMapDataDump *dump)
    : CGCollector(hydra, part, dump)
{
}

void CGMapDataProvider::registerMapSizeInfoConsumer(IMapSizeInfoConsumer *consumer)
{
    CHBTrace trace(&traceRegisterMapSizeInfo);
    trace.info(textRegisterMapSizeInfo, consumer);
    addConsumer(consumer, &m_mapSizeInfoConsumers);
}

void CGMapDataProvider::registerStyleInfoConsumer(IStyleInfoConsumer *consumer)
{
    CHBTrace trace(&traceRegisterStyleInfo);
    trace.info(textRegisterStyleInfo, consumer);
    addConsumer(consumer, &m_styleInfoConsumers);
}

void CGMapDataProvider::registerTrailConsumer(ITrailConsumer *consumer)
{
    CHBTrace trace(&traceRegisterTrail);
    trace.info(textRegisterTrail, consumer);
    addConsumer(consumer, &m_trailConsumers);
}

void CGMapDataProvider::registerStaticGdbConsumer(IStaticGdbConsumer *consumer)
{
    CHBTrace trace(&traceRegisterStaticGdb);
    trace.info(textRegisterStaticGdb, consumer);
    addConsumer(consumer, &m_staticGdbConsumers);
}

void CGMapDataProvider::registerRouteConsumer(IRouteConsumer *consumer)
{
    CHBTrace trace(&traceRegisterRoute);
    trace.info(textRegisterRoute, consumer);
    addConsumer(consumer, &m_routeConsumers);
}

void CGMapDataProvider::registerPoiConsumer(IPoiConsumer *consumer)
{
    CHBTrace trace(&traceRegisterPoi);
    trace.info(textRegisterPoi, consumer);
    addConsumer(consumer, &m_poiConsumers);
}
