/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHVCardExchangeStub.h"

void CSPHVCardExchangeStub::sendAttribute(unsigned id)
{
    int client;
    switch (id) {
    case 0xc0000000:
        m_states[0] = 2;
        client = findClient(id);
        if (client >= 0) {
            VCardExchangeStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_sdCardLeftInserted = sdCardLeftInserted();
            send(client, msg);
        }
        break;
    case 0xc0000001:
        m_states[1] = 2;
        client = findClient(id);
        if (client >= 0) {
            VCardExchangeStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_sdCardRightInserted = sdCardRightInserted();
            send(client, msg);
        }
        break;
    case 0xc0000002:
        m_states[2] = 2;
        client = findClient(id);
        if (client >= 0) {
            VCardExchangeStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_usbStickInserted = usbStickInserted();
            send(client, msg);
        }
        break;
    case 0xc0000003:
        m_states[3] = 2;
        client = findClient(id);
        if (client >= 0) {
            VCardExchangeStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_scanProgress = scanProgress();
            send(client, msg);
        }
        break;
    case 0xc0000004:
        m_states[4] = 2;
        client = findClient(id);
        if (client >= 0) {
            VCardExchangeStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_importProgress = importProgress();
            send(client, msg);
        }
        break;
    case 0xc0000005:
        m_states[5] = 2;
        client = findClient(id);
        if (client >= 0) {
            VCardExchangeStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_objectPushInProgress = objectPushInProgress();
            send(client, msg);
        }
        break;
    case 0xc0000006:
        m_states[6] = 2;
        client = findClient(id);
        if (client >= 0) {
            VCardExchangeStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_exportProgress = exportProgress();
            send(client, msg);
        }
        break;
    case 0xc0000007:
        m_states[7] = 2;
        client = findClient(id);
        if (client >= 0) {
            VCardExchangeStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_viewSize = viewSize();
            send(client, msg);
        }
        break;
    }
}
