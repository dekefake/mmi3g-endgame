/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHMapViewerStub.h"

void CSPHMapViewerStub::sendAttribute(unsigned id)
{
    int client;
    switch (id) {
    case 0xc0000002:
        m_states[0] = 2;
        client = findClient(id);
        if (client >= 0) {
            MapViewerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_ready = ready();
            send(client, msg);
        }
        break;
    case 0xc0000006:
        m_states[1] = 2;
        client = findClient(id);
        if (client >= 0) {
            MapViewerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_currentViewIndex = currentViewIndex();
            send(client, msg);
        }
        break;
    case 0xc0000012:
        m_states[2] = 2;
        client = findClient(id);
        if (client >= 0) {
            MapViewerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_currentViewType = currentViewType();
            send(client, msg);
        }
        break;
    case 0xc0000014:
        m_states[3] = 2;
        client = findClient(id);
        if (client >= 0) {
            MapViewerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_dayNightView = dayNightView();
            send(client, msg);
        }
        break;
    case 0xc0000017:
        m_states[4] = 2;
        client = findClient(id);
        if (client >= 0) {
            MapViewerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_viewConfiguredList = viewConfiguredList();
            send(client, msg);
        }
        break;
    case 0xc0000008:
        m_states[5] = 2;
        client = findClient(id);
        if (client >= 0) {
            MapViewerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_viewScreenViewPort = viewScreenViewPort();
            send(client, msg);
        }
        break;
    case 0xc0000007:
        m_states[6] = 2;
        client = findClient(id);
        if (client >= 0) {
            MapViewerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_viewVisible = viewVisible();
            send(client, msg);
        }
        break;
    case 0xc0000005:
        m_states[7] = 2;
        client = findClient(id);
        if (client >= 0) {
            MapViewerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_viewFreeze = viewFreeze();
            send(client, msg);
        }
        break;
    case 0xc0000000:
        m_states[8] = 2;
        client = findClient(id);
        if (client >= 0) {
            MapViewerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_zoomLevel = zoomLevel();
            send(client, msg);
        }
        break;
    case 0xc0000009:
        m_states[9] = 2;
        client = findClient(id);
        if (client >= 0) {
            MapViewerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_zoomList = zoomList();
            send(client, msg);
        }
        break;
    case 0xc000000a:
        m_states[10] = 2;
        client = findClient(id);
        if (client >= 0) {
            MapViewerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_zoomListIndex = zoomListIndex();
            send(client, msg);
        }
        break;
    case 0xc0000001:
        m_states[11] = 2;
        client = findClient(id);
        if (client >= 0) {
            MapViewerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_mapRotation = mapRotation();
            send(client, msg);
        }
        break;
    case 0xc0000004:
        m_states[12] = 2;
        client = findClient(id);
        if (client >= 0) {
            MapViewerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_mapPosition = mapPosition();
            send(client, msg);
        }
        break;
    case 0xc0000003:
        m_states[13] = 2;
        client = findClient(id);
        if (client >= 0) {
            MapViewerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_mapOrientation = mapOrientation();
            send(client, msg);
        }
        break;
    case 0xc000000b:
        m_states[14] = 2;
        client = findClient(id);
        if (client >= 0) {
            MapViewerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_carPosition = carPosition();
            send(client, msg);
        }
        break;
    case 0xc000000c:
        m_states[15] = 2;
        client = findClient(id);
        if (client >= 0) {
            MapViewerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_tmcVisible = tmcVisible();
            send(client, msg);
        }
        break;
    case 0xc000000d:
        m_states[16] = 2;
        client = findClient(id);
        if (client >= 0) {
            MapViewerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_poiVisible = poiVisible();
            send(client, msg);
        }
        break;
    case 0xc000000e:
        m_states[17] = 2;
        client = findClient(id);
        if (client >= 0) {
            MapViewerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_autoZoomEnabled = autoZoomEnabled();
            send(client, msg);
        }
        break;
    case 0xc000000f:
        m_states[18] = 2;
        client = findClient(id);
        if (client >= 0) {
            MapViewerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_manoeuvreZoomEnabled = manoeuvreZoomEnabled();
            send(client, msg);
        }
        break;
    case 0xc0000016:
        m_states[19] = 2;
        client = findClient(id);
        if (client >= 0) {
            MapViewerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_zoomEngineState = zoomEngineState();
            send(client, msg);
        }
        break;
    case 0xc0000015:
        m_states[20] = 2;
        client = findClient(id);
        if (client >= 0) {
            MapViewerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_recommendedZoom = recommendedZoom();
            send(client, msg);
        }
        break;
    case 0xc0000010:
        m_states[21] = 2;
        client = findClient(id);
        if (client >= 0) {
            MapViewerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_manoeuvreViewsAvailable = manoeuvreViewsAvailable();
            send(client, msg);
        }
        break;
    case 0xc0000011:
        m_states[22] = 2;
        client = findClient(id);
        if (client >= 0) {
            MapViewerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_manoeuvreViewActive = manoeuvreViewActive();
            send(client, msg);
        }
        break;
    case 0xc0000013:
        m_states[23] = 2;
        client = findClient(id);
        if (client >= 0) {
            MapViewerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_type3D = type3D();
            send(client, msg);
        }
        break;
    case 0xc0000018:
        m_states[24] = 2;
        client = findClient(id);
        if (client >= 0) {
            MapViewerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_rBInfoOfSelectedSegments = rBInfoOfSelectedSegments();
            send(client, msg);
        }
        break;
    case 0xc0000019:
        m_states[25] = 2;
        client = findClient(id);
        if (client >= 0) {
            MapViewerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_mapMode = mapMode();
            send(client, msg);
        }
        break;
    case 0xc000001a:
        m_states[26] = 2;
        client = findClient(id);
        if (client >= 0) {
            MapViewerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_selectedPoi = selectedPoi();
            send(client, msg);
        }
        break;
    case 0xc000001b:
        m_states[27] = 2;
        client = findClient(id);
        if (client >= 0) {
            MapViewerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_speedAndFlowVisible = speedAndFlowVisible();
            send(client, msg);
        }
        break;
    case 0xc000001c:
        m_states[28] = 2;
        client = findClient(id);
        if (client >= 0) {
            MapViewerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_availableRoutes = availableRoutes();
            send(client, msg);
        }
        break;
    case 0xc000001d:
        m_states[29] = 2;
        client = findClient(id);
        if (client >= 0) {
            MapViewerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_viewPort = viewPort();
            send(client, msg);
        }
        break;
    }
}
