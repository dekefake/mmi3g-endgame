/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHCarParkingSystemStub.h"

void CSPHCarParkingSystemStub::sendAttribute(unsigned id)
{
    int client;
    switch (id) {
    case 0xc0000000:
        m_states[0] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarParkingSystemStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_parkingSystemCapabilities = parkingSystemCapabilities();
            send(client, msg);
        }
        break;
    case 0xc0000001:
        m_states[1] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarParkingSystemStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aPSDefaultParkingMode = aPSDefaultParkingMode();
            send(client, msg);
        }
        break;
    case 0xc0000002:
        m_states[2] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarParkingSystemStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aPSFrequenceFront = aPSFrequenceFront();
            send(client, msg);
        }
        break;
    case 0xc0000003:
        m_states[3] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarParkingSystemStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aPSFrequenceRear = aPSFrequenceRear();
            send(client, msg);
        }
        break;
    case 0xc0000004:
        m_states[4] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarParkingSystemStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aPSVolumeFront = aPSVolumeFront();
            send(client, msg);
        }
        break;
    case 0xc0000005:
        m_states[5] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarParkingSystemStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aPSVolumeRear = aPSVolumeRear();
            send(client, msg);
        }
        break;
    case 0xc0000006:
        m_states[6] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarParkingSystemStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_trailerHitched = trailerHitched();
            send(client, msg);
        }
        break;
    case 0xc0000007:
        m_states[7] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarParkingSystemStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_distanceValuesFront = distanceValuesFront();
            send(client, msg);
        }
        break;
    case 0xc0000008:
        m_states[8] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarParkingSystemStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_distanceValuesRear = distanceValuesRear();
            send(client, msg);
        }
        break;
    case 0xc0000009:
        m_states[9] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarParkingSystemStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aPSMute = aPSMute();
            send(client, msg);
        }
        break;
    case 0xc000000a:
        m_states[10] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarParkingSystemStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_rVCDefaultParkingMode = rVCDefaultParkingMode();
            send(client, msg);
        }
        break;
    case 0xc000000b:
        m_states[11] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarParkingSystemStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_rVCParkingMode = rVCParkingMode();
            send(client, msg);
        }
        break;
    case 0xc000000c:
        m_states[12] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarParkingSystemStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_rVCInfo = rVCInfo();
            send(client, msg);
        }
        break;
    case 0xc000000d:
        m_states[13] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarParkingSystemStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_activeOpsRvcMode = activeOpsRvcMode();
            send(client, msg);
        }
        break;
    case 0xc000000e:
        m_states[14] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarParkingSystemStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_activeSvcMode = activeSvcMode();
            send(client, msg);
        }
        break;
    case 0xc000000f:
        m_states[15] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarParkingSystemStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_svcRvcActivateSequence = svcRvcActivateSequence();
            send(client, msg);
        }
        break;
    }
}
