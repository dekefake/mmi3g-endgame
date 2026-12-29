/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHCarServiceStub.h"

void CSPHCarServiceStub::sendAttribute(unsigned id)
{
    int client;
    switch (id) {
    case 0xc0000000:
        m_states[0] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarServiceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_switchOffState = switchOffState();
            send(client, msg);
        }
        break;
    case 0xc0000008:
        m_states[1] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarServiceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_batteryChargeState = batteryChargeState();
            send(client, msg);
        }
        break;
    case 0xc0000001:
        m_states[2] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarServiceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_vIN = vIN();
            send(client, msg);
        }
        break;
    case 0xc0000002:
        m_states[3] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarServiceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_oilLevelLarge = oilLevelLarge();
            send(client, msg);
        }
        break;
    case 0xc0000009:
        m_states[4] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarServiceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_oilLevelSmall = oilLevelSmall();
            send(client, msg);
        }
        break;
    case 0xc000000a:
        m_states[5] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarServiceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_oilLevelSource = oilLevelSource();
            send(client, msg);
        }
        break;
    case 0xc0000003:
        m_states[6] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarServiceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_clampSignal = clampSignal();
            send(client, msg);
        }
        break;
    case 0xc0000004:
        m_states[7] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarServiceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_brightness = brightness();
            send(client, msg);
        }
        break;
    case 0xc0000005:
        m_states[8] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarServiceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_fuelWarning = fuelWarning();
            send(client, msg);
        }
        break;
    case 0xc0000006:
        m_states[9] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarServiceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_motorDataStopFlag = motorDataStopFlag();
            send(client, msg);
        }
        break;
    case 0xc000000b:
        m_states[10] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarServiceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_velocity = velocity();
            send(client, msg);
        }
        break;
    case 0xc000000c:
        m_states[11] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarServiceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_revolution = revolution();
            send(client, msg);
        }
        break;
    case 0xc0000007:
        m_states[12] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarServiceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_audioParkingSystemActive = audioParkingSystemActive();
            send(client, msg);
        }
        break;
    case 0xc000000d:
        m_states[13] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarServiceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_serviceCapabilities = serviceCapabilities();
            send(client, msg);
        }
        break;
    case 0xc000000e:
        m_states[14] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarServiceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_displayTurnMechStatus = displayTurnMechStatus();
            send(client, msg);
        }
        break;
    case 0xc000000f:
        m_states[15] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarServiceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_tVVelocityThreshold = tVVelocityThreshold();
            send(client, msg);
        }
        break;
    case 0xc0000010:
        m_states[16] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarServiceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_carVelocityThreshold = carVelocityThreshold();
            send(client, msg);
        }
        break;
    case 0xc0000011:
        m_states[17] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarServiceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_externLightActive = externLightActive();
            send(client, msg);
        }
        break;
    case 0xc0000012:
        m_states[18] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarServiceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_displayTurnMechDiagState = displayTurnMechDiagState();
            send(client, msg);
        }
        break;
    case 0xc0000013:
        m_states[19] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarServiceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_movingIsActive = movingIsActive();
            send(client, msg);
        }
        break;
    case 0xc0000014:
        m_states[20] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarServiceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_hDDVelocityThreshold = hDDVelocityThreshold();
            send(client, msg);
        }
        break;
    case 0xc0000015:
        m_states[21] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarServiceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_browserSlidesShowVelocityThreshold = browserSlidesShowVelocityThreshold();
            send(client, msg);
        }
        break;
    case 0xc0000016:
        m_states[22] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarServiceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_browserBordBookShowVelocityThreshold = browserBordBookShowVelocityThreshold();
            send(client, msg);
        }
        break;
    case 0xc0000017:
        m_states[23] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarServiceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_browserTravelAgentVelocityThreshold = browserTravelAgentVelocityThreshold();
            send(client, msg);
        }
        break;
    case 0xc0000018:
        m_states[24] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarServiceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_browseWebVelocityThreshold = browseWebVelocityThreshold();
            send(client, msg);
        }
        break;
    }
}
