/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fomit-frame-pointer -fcheck-new -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/profilemanager -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: memcpy=0x08049910 _ZN7CHBListI11CGLayerInfoE6resizeEiRKS0_=0x080b151c _ZN7CHBListI11CGLayerInfoEixEi=0x080b034c _ZN13CHBStringListC1Ev=0x080642b0 _ZN13CHBStringListD1Ev=0x0804d4b0 _ZN14CHeapReferenceD1Ev=0x08cc48ec _ZN14CHeapReferenceD2Ev=0x08cc48ec _ZN14CHeapReferenceaSERKS_=0x08cc4914 _ZN7CHBListI15SGGdbRouteLayerEixEi=0x08c91274 */
#include "CGGdbMostRouteProvider.h"

extern const CGnTraceContext traceGetLayers __asm__("d_0980e328");
extern const char textLevelNotAvailable[] __asm__("s_0980e23c");
extern const char textLevelNotNull[] __asm__("s_0980e250");
extern const long long noStamp __asm__("d_0980e260");

template <> void CHBList<CGLayerInfo>::resize(int n, const CGLayerInfo &fill);
template <> CGLayerInfo &CHBList<CGLayerInfo>::operator[](int i);
template <> SGGdbRouteLayer &CHBList<SGGdbRouteLayer>::operator[](int i);

inline unsigned makeRouteLayerHandle(unsigned short layer) { return layer | 0x2000000; }

inline void copyRouteKey(unsigned &a, unsigned &b, unsigned &c, unsigned &d, const SGRouteKey &from)
{
    a = from.m_words[0];
    b = from.m_words[1];
    c = from.m_words[2];
    d = from.m_words[3];
}

inline int isNull(const CHeapReference &reference) { return reference.m_object == 0; }
inline int isValid(const CHeapReference &reference) { return !isNull(reference); }

inline const SGArea &areaOf(CGGdbRawPath &path)
{
    if (!path.m_isAreaValid)
        path.calculateArea();
    return path.m_area;
}

enum { RouteLayers = 2 };

void CGGdbRouteController::getLayers(unsigned type, CHBList<CGLayerInfo> &layers)
{
    CGnTraceScope trace(&traceGetLayers);
    CGGdbDatabaseReference gdb;
    if (type != RouteLayers)
        return;
    gdb = m_gdbController->getDatabase(0);
    if (!gdb.get())
        return;
    for (int i = 0; i < m_routes.count(); i++) {
        SGGdbRouteLayer &route = m_routes[i];
        unsigned char navId = route.m_key.m_index;
        int provider = findProvider(navId);
        if (provider >= 0 && isValid(m_providers[provider]->getRouteAdministrator(0))) {
            for (unsigned short j = 0; j < route.m_layerAmount; j++) {
                CGGdbLevel *level = gdb.get()->getLevel(j);
                if (level) {
                    int margin = 50 << j;
                    int count = layers.count();
                    layers.resize(count + 1, CGLayerInfo());
                    CGLayerInfo &layer = layers[count];
                    layer.m_type = CGLayerInfo::RouteTile;
                    layer.m_handle = makeRouteLayerHandle(route.m_firstLayer + j);
                    layer.m_routeTile.m_0 = 3;
                    (SGArea &)layer.m_routeTile.m_bounding = areaOf(route.m_rawRoute->m_path);
                    layer.m_routeTile.m_bounding.m_left -= margin;
                    layer.m_routeTile.m_bounding.m_top -= margin;
                    layer.m_routeTile.m_bounding.m_right += margin;
                    layer.m_routeTile.m_bounding.m_bottom += margin;
                    layer.m_routeTile.m_minimumScale = level->m_minimumScale;
                    layer.m_routeTile.m_maximumScale = level->m_maximumScale;
                    layer.m_routeTile.m_1c = 0x100;
                    layer.m_routeTile.m_routeType = route.m_rawRoute->m_path.m_routeType;
                    copyRouteKey(layer.m_routeTile.m_routeKey.m_0, layer.m_routeTile.m_routeKey.m_4,
                                 layer.m_routeTile.m_routeKey.m_8, layer.m_routeTile.m_routeKey.m_c, route.m_key);
                    layer.m_routeTile.m_routeIndex = navId;
                    layer.m_routeTile.m_78 = route.m_rawRoute->m_path.m_0;
                    layer.m_routeTile.m_stamp = noStamp;
                } else {
                    GN_ASSERT(&traceGetLayers, GnError, 1522, textLevelNotNull, (textLevelNotAvailable));
                }
            }
        }
    }
    m_changed = 0;
}
