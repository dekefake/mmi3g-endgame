/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHStartupStub.h"

void CSPHStartupStub::sendAttribute(unsigned id)
{
    int client;
    switch (id) {
    case 0xc000000b:
        m_states[0] = 2;
        client = findClient(id);
        if (client >= 0) {
            StartupStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_domainStatus_Root = domainStatus_Root();
            send(client, msg);
        }
        break;
    case 0xc0000000:
        m_states[1] = 2;
        client = findClient(id);
        if (client >= 0) {
            StartupStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_domainStatus_Tuner = domainStatus_Tuner();
            send(client, msg);
        }
        break;
    case 0xc0000001:
        m_states[2] = 2;
        client = findClient(id);
        if (client >= 0) {
            StartupStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_domainStatus_Media = domainStatus_Media();
            send(client, msg);
        }
        break;
    case 0xc0000002:
        m_states[3] = 2;
        client = findClient(id);
        if (client >= 0) {
            StartupStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_domainStatus_Addressbook = domainStatus_Addressbook();
            send(client, msg);
        }
        break;
    case 0xc0000003:
        m_states[4] = 2;
        client = findClient(id);
        if (client >= 0) {
            StartupStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_domainStatus_Phone = domainStatus_Phone();
            send(client, msg);
        }
        break;
    case 0xc0000004:
        m_states[5] = 2;
        client = findClient(id);
        if (client >= 0) {
            StartupStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_domainStatus_Nav = domainStatus_Nav();
            send(client, msg);
        }
        break;
    case 0xc0000005:
        m_states[6] = 2;
        client = findClient(id);
        if (client >= 0) {
            StartupStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_domainStatus_Info = domainStatus_Info();
            send(client, msg);
        }
        break;
    case 0xc0000006:
        m_states[7] = 2;
        client = findClient(id);
        if (client >= 0) {
            StartupStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_domainStatus_Car = domainStatus_Car();
            send(client, msg);
        }
        break;
    case 0xc0000007:
        m_states[8] = 2;
        client = findClient(id);
        if (client >= 0) {
            StartupStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_domainStatus_Audio = domainStatus_Audio();
            send(client, msg);
        }
        break;
    case 0xc0000008:
        m_states[9] = 2;
        client = findClient(id);
        if (client >= 0) {
            StartupStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_domainStatus_SDS = domainStatus_SDS();
            send(client, msg);
        }
        break;
    case 0xc0000009:
        m_states[10] = 2;
        client = findClient(id);
        if (client >= 0) {
            StartupStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_domainStatus_SWDL = domainStatus_SWDL();
            send(client, msg);
        }
        break;
    case 0xc000000a:
        m_states[11] = 2;
        client = findClient(id);
        if (client >= 0) {
            StartupStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_domainStatus_EarlyApps = domainStatus_EarlyApps();
            send(client, msg);
        }
        break;
    case 0xc000000c:
        m_states[12] = 2;
        client = findClient(id);
        if (client >= 0) {
            StartupStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_domainStatus_PostStartup = domainStatus_PostStartup();
            send(client, msg);
        }
        break;
    }
}
