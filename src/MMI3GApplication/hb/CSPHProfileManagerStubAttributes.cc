/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHProfileManagerStub.h"

void CSPHProfileManagerStub::sendAttribute(unsigned id)
{
    int client;
    switch (id) {
    case 0xc0000000:
        m_states[0] = 2;
        client = findClient(id);
        if (client >= 0) {
            ProfileManagerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_activeProfile = activeProfile();
            send(client, msg);
        }
        break;
    case 0xc0000001:
        m_states[1] = 2;
        client = findClient(id);
        if (client >= 0) {
            ProfileManagerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_homeProfile = homeProfile();
            send(client, msg);
        }
        break;
    case 0xc0000002:
        m_states[2] = 2;
        client = findClient(id);
        if (client >= 0) {
            ProfileManagerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_profileInfo = profileInfo();
            send(client, msg);
        }
        break;
    case 0xc0000003:
        m_states[3] = 2;
        client = findClient(id);
        if (client >= 0) {
            ProfileManagerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_downloadCount = downloadCount();
            send(client, msg);
        }
        break;
    case 0xc0000004:
        m_states[4] = 2;
        client = findClient(id);
        if (client >= 0) {
            ProfileManagerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_deviceConnected = deviceConnected();
            send(client, msg);
        }
        break;
    case 0xc0000005:
        m_states[5] = 2;
        client = findClient(id);
        if (client >= 0) {
            ProfileManagerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_downloadActive = downloadActive();
            send(client, msg);
        }
        break;
    case 0xc0000006:
        m_states[6] = 2;
        client = findClient(id);
        if (client >= 0) {
            ProfileManagerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_maxLocalEntries = maxLocalEntries();
            send(client, msg);
        }
        break;
    case 0xc0000007:
        m_states[7] = 2;
        client = findClient(id);
        if (client >= 0) {
            ProfileManagerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_maxPhoneEntries = maxPhoneEntries();
            send(client, msg);
        }
        break;
    case 0xc0000008:
        m_states[8] = 2;
        client = findClient(id);
        if (client >= 0) {
            ProfileManagerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_maxTopDestEntries = maxTopDestEntries();
            send(client, msg);
        }
        break;
    case 0xc0000009:
        m_states[9] = 2;
        client = findClient(id);
        if (client >= 0) {
            ProfileManagerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_maxPhoneCacheSize = maxPhoneCacheSize();
            send(client, msg);
        }
        break;
    }
}
