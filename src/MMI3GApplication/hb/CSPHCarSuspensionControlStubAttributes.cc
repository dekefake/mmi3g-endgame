/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHCarSuspensionControlStub.h"

void CSPHCarSuspensionControlStub::sendAttribute(unsigned id)
{
    int client;
    switch (id) {
    case 0xc0000000:
        m_states[0] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarSuspensionControlStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_charismaCapabilities = charismaCapabilities();
            send(client, msg);
        }
        break;
    case 0xc0000001:
        m_states[1] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarSuspensionControlStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_charismaDriveConcept = charismaDriveConcept();
            send(client, msg);
        }
        break;
    case 0xc0000002:
        m_states[2] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarSuspensionControlStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_charismaSteering = charismaSteering();
            send(client, msg);
        }
        break;
    case 0xc0000003:
        m_states[3] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarSuspensionControlStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_charismaSuspensionControl = charismaSuspensionControl();
            send(client, msg);
        }
        break;
    case 0xc0000004:
        m_states[4] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarSuspensionControlStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_charismaQuattroSport = charismaQuattroSport();
            send(client, msg);
        }
        break;
    case 0xc0000005:
        m_states[5] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarSuspensionControlStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_charismaActiveProfile = charismaActiveProfile();
            send(client, msg);
        }
        break;
    case 0xc000000f:
        m_states[6] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarSuspensionControlStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_charismaAmbienceLight = charismaAmbienceLight();
            send(client, msg);
        }
        break;
    case 0xc0000010:
        m_states[7] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarSuspensionControlStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_charismaActiveSeat = charismaActiveSeat();
            send(client, msg);
        }
        break;
    case 0xc0000011:
        m_states[8] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarSuspensionControlStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_charismaSteeringLight = charismaSteeringLight();
            send(client, msg);
        }
        break;
    case 0xc0000012:
        m_states[9] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarSuspensionControlStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_charismaSound = charismaSound();
            send(client, msg);
        }
        break;
    case 0xc0000013:
        m_states[10] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarSuspensionControlStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_charismaBeltPretensioner = charismaBeltPretensioner();
            send(client, msg);
        }
        break;
    case 0xc0000014:
        m_states[11] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarSuspensionControlStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_charismaACC = charismaACC();
            send(client, msg);
        }
        break;
    case 0xc0000006:
        m_states[12] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarSuspensionControlStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_airSuspensionCapabilities = airSuspensionCapabilities();
            send(client, msg);
        }
        break;
    case 0xc0000007:
        m_states[13] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarSuspensionControlStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_airSuspensionActiveProfile = airSuspensionActiveProfile();
            send(client, msg);
        }
        break;
    case 0xc0000008:
        m_states[14] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarSuspensionControlStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_airSuspensionActualNiveau = airSuspensionActualNiveau();
            send(client, msg);
        }
        break;
    case 0xc0000009:
        m_states[15] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarSuspensionControlStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_airSuspensionTargetNiveau = airSuspensionTargetNiveau();
            send(client, msg);
        }
        break;
    case 0xc000000a:
        m_states[16] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarSuspensionControlStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_airSuspensionLiftVehicle = airSuspensionLiftVehicle();
            send(client, msg);
        }
        break;
    case 0xc000000b:
        m_states[17] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarSuspensionControlStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_airSuspensionSinkVehicle = airSuspensionSinkVehicle();
            send(client, msg);
        }
        break;
    case 0xc000000c:
        m_states[18] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarSuspensionControlStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_airSuspensionLoadingMode = airSuspensionLoadingMode();
            send(client, msg);
        }
        break;
    case 0xc000000d:
        m_states[19] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarSuspensionControlStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_airSuspensionTrailerMode = airSuspensionTrailerMode();
            send(client, msg);
        }
        break;
    case 0xc000000e:
        m_states[20] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarSuspensionControlStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_airSuspensionCarJackMode = airSuspensionCarJackMode();
            send(client, msg);
        }
        break;
    }
}
