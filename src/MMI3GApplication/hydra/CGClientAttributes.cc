/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fomit-frame-pointer -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/hydra */
/* asmtree-syms: _ZN17CGPointerListBaseC2Ei=0x08072908 _ZN17CGPointerListBaseD2Ev=0x0805f374 _ZNK7CHBListI11CGLayerInfoEixEi=0x08c84334 */
#include "CGClient.h"
#include "CGClientLayers.h"
#include "CGnSystem.h"

enum { GnDetail = 64 };
enum { LayerTile = 0, LayerRouteTile = 1, LayerScenery = 2, LayerImage = 3, LayerSurface = 4, LayerSoarTerrain = 5 };

extern const CGnTraceContext traceAttribute __asm__("d_09809d94");
extern const char textFalse[] __asm__("s_09809304");
extern const char textStatus[] __asm__("s_098098b4");
extern const char textNoTile[] __asm__("s_09809898");
extern const char textNoRouteTile[] __asm__("s_098098bc");
extern const char textNoScenery[] __asm__("s_098098dc");
extern const char textNoImage[] __asm__("s_098098fc");
extern const char textNoSurface[] __asm__("s_09809918");
extern const char textNoSoarTerrain[] __asm__("s_09809938");
extern const char textUnknownLayer[] __asm__("s_0980995c");
extern const char textContainerUpdate[] __asm__("s_09809970");
extern const char textRangeUpdate[] __asm__("s_098099d0");
extern const char textErrorUpdate[] __asm__("s_09809a04");
extern const char textUnknownAttribute[] __asm__("s_09809a28");
extern const char textInvalid[] __asm__("s_09809a40");
extern const char textRequestReceived[] __asm__("s_09809a48");
extern const char textUnknownType[] __asm__("s_09809a6c");
extern unsigned positionUpdateInterval __asm__("d_09a5a054");

template <> const CGLayerInfo &CHBList<CGLayerInfo>::operator[](int i) const;

void CGClient::processAttributeEvent(const CGHydraEvent &event)
{
    CGnTraceScope trace(&traceAttribute);
    const CGHydraEventHeader &header = event.m_header;
    switch (event.m_header.m_type) {
    case EventAttribute:
        switch (event.m_header.m_id) {
        case AttributeLayers: {
            const CHBList<CGLayerInfo> &infos = m_interfaceProxy->getLayers();
            int amount = infos.count();
            CGPointerList<CGClientLayer> layers(amount);
            m_layers.swap(layers);
            int i;
            for (i = 0; i < amount; i++) {
                const SGLayer &info = (const SGLayer &)infos[i];
                switch (info.m_type) {
                case LayerTile: {
                    CGClientTileLayer *layer;
                    bool status = CGClientTileLayer::create(info, layer);
                    if (status)
                        m_layers.add(layer);
                    else
                        GN_ASSERT(&traceAttribute, GnError, 1623, textStatus, (textNoTile));
                    break;
                }
                case LayerRouteTile: {
                    CGClientRouteTileLayer *layer;
                    bool status = CGClientRouteTileLayer::create(info, layer);
                    if (status)
                        m_layers.add(layer);
                    else
                        GN_ASSERT(&traceAttribute, GnError, 1644, textStatus, (textNoRouteTile));
                    break;
                }
                case LayerScenery: {
                    CGClientSceneryLayer *layer;
                    bool status = CGClientSceneryLayer::create(info, layer);
                    if (status)
                        m_layers.add(layer);
                    else
                        GN_ASSERT(&traceAttribute, GnError, 1665, textStatus, (textNoScenery));
                    break;
                }
                case LayerImage: {
                    CGClientImageLayer *layer;
                    bool status = CGClientImageLayer::create(info, layer);
                    if (status)
                        m_layers.add(layer);
                    else
                        GN_ASSERT(&traceAttribute, GnError, 1686, textStatus, (textNoImage));
                    break;
                }
                case LayerSurface: {
                    CGClientSurfaceLayer *layer;
                    bool status = CGClientSurfaceLayer::create(info, layer);
                    if (status)
                        m_layers.add(layer);
                    else
                        GN_ASSERT(&traceAttribute, GnError, 1707, textStatus, (textNoSurface));
                    break;
                }
                case LayerSoarTerrain: {
                    CGClientSoarTerrainLayer *layer;
                    bool status = CGClientSoarTerrainLayer::create(info, layer);
                    if (status)
                        m_layers.add(layer);
                    else
                        GN_ASSERT(&traceAttribute, GnError, 1728, textStatus, (textNoSoarTerrain));
                    break;
                }
                default:
                    GN_ASSERT(&traceAttribute, GnError, 1736, textFalse, (textUnknownLayer));
                    break;
                }
            }
            m_layersState = 2;
            CGClientEvent clientEvent;
            clientEvent.m_type = EventAttribute;
            clientEvent.m_id = AttributeLayers;
            clientEvent.m_requestId = 0;
            for (i = 0; i < m_layerConsumers.count(); i++)
                m_layerConsumers[i]->processEvent(clientEvent);
            for (i = 0; i < layers.count(); i++) {
                CGClientLayer *layer = layers[i];
                if (layer)
                    layer->destroy();
            }
            break;
        }
        case AttributePosition: {
            CGClientEvent clientEvent;
            const int &state = m_interfaceProxy->getPositionState();
            unsigned time = getMilliseconds();
            if (m_updateInterval > positionUpdateInterval && time < m_lastUpdate + m_updateInterval)
                break;
            m_lastUpdate = time;
            GN_DISABLED_TRACE(&traceAttribute);
            GN_DISABLED_TRACE(&traceAttribute);
            clientEvent.m_type = EventAttribute;
            clientEvent.m_id = AttributePosition;
            clientEvent.m_requestId = 0;
            for (int i = 0; i < m_positionConsumers.count(); i++)
                m_positionConsumers[i]->processEvent(clientEvent);
            break;
        }
        case AttributeContainer: {
            CGClientEvent clientEvent;
            const SGContainerUpdate &update = m_interfaceProxy->getContainerUpdate();
            GN_TRACE(&traceAttribute, GnInfo,
                     (textContainerUpdate, update.m_type, update.m_layer, (unsigned)(update.m_old >> 32),
                      (unsigned)update.m_old, (unsigned)(update.m_new >> 32), (unsigned)update.m_new,
                      update.m_area.m_from.m_x, update.m_area.m_from.m_y, update.m_area.m_to.m_x,
                      update.m_area.m_to.m_y));
            clientEvent.m_type = EventAttribute;
            clientEvent.m_id = AttributeContainer;
            clientEvent.m_requestId = 0;
            for (int i = 0; i < m_containerConsumers.count(); i++)
                m_containerConsumers[i]->processEvent(clientEvent);
            break;
        }
        case AttributeNavigableRange: {
            const SGArea &range = m_interfaceProxy->getNavigableRange();
            GN_TRACE(&traceAttribute, GnInfo,
                     (textRangeUpdate, range.m_from.m_x, range.m_from.m_y, range.m_to.m_x, range.m_to.m_y));
            CGClientEvent clientEvent;
            clientEvent.m_type = EventAttribute;
            clientEvent.m_id = AttributeNavigableRange;
            clientEvent.m_requestId = 0;
            for (int i = 0; i < m_navigableRangeConsumers.count(); i++)
                m_navigableRangeConsumers[i]->processEvent(clientEvent);
            break;
        }
        case AttributeErrorPending: {
            const unsigned &error = m_interfaceProxy->getErrorPending();
            GN_TRACE(&traceAttribute, GnInfo, (textErrorUpdate, error));
            CGClientEvent clientEvent;
            clientEvent.m_type = EventAttribute;
            clientEvent.m_id = AttributeErrorPending;
            clientEvent.m_requestId = 0;
            for (int i = 0; i < m_errorConsumers.count(); i++)
                m_errorConsumers[i]->processEvent(clientEvent);
            break;
        }
        default:
            GN_ASSERT(&traceAttribute, GnError, 1876, textFalse, (textUnknownAttribute, header.m_id));
            break;
        }
        break;
    case EventAttributeInvalid: {
        CGClientEvent clientEvent;
        GN_TRACE(&traceAttribute, GnDetail, (textInvalid));
        m_layersState = 1;
        clientEvent.m_type = EventAttributeInvalid;
        clientEvent.m_id = header.m_id;
        clientEvent.m_requestId = 0;
        for (int i = 0; i < m_layerConsumers.count(); i++)
            m_layerConsumers[i]->processEvent(clientEvent);
        break;
    }
    case EventResponse:
    case EventRequestFailed:
    case EventServerLost:
    case EventServerUnknown:
        GN_ASSERT(&traceAttribute, GnError, 1911, textFalse, (textRequestReceived));
        break;
    default:
        GN_ASSERT(&traceAttribute, GnError, 1919, textFalse, (textUnknownType, header.m_type));
        break;
    }
}
