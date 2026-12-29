/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHSMSStub.h"

void CSPHSMSStub::sendAttribute(unsigned id)
{
    int client;
    switch (id) {
    case 0xc0000000:
        m_states[0] = 2;
        client = findClient(id);
        if (client >= 0) {
            SMSStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_sMIndication = sMIndication();
            send(client, msg);
        }
        break;
    case 0xc0000001:
        m_states[1] = 2;
        client = findClient(id);
        if (client >= 0) {
            SMSStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_sMSSettings = sMSSettings();
            send(client, msg);
        }
        break;
    case 0xc0000002:
        m_states[2] = 2;
        client = findClient(id);
        if (client >= 0) {
            SMSStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_sMStorages = sMStorages();
            send(client, msg);
        }
        break;
    case 0xc0000003:
        m_states[3] = 2;
        client = findClient(id);
        if (client >= 0) {
            SMSStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_sMList = sMList();
            send(client, msg);
        }
        break;
    case 0xc0000004:
        m_states[4] = 2;
        client = findClient(id);
        if (client >= 0) {
            SMSStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_sMOverflowIndication = sMOverflowIndication();
            send(client, msg);
        }
        break;
    case 0xc0000005:
        m_states[5] = 2;
        client = findClient(id);
        if (client >= 0) {
            SMSStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_sMCenterNumber = sMCenterNumber();
            send(client, msg);
        }
        break;
    case 0xc0000006:
        m_states[6] = 2;
        client = findClient(id);
        if (client >= 0) {
            SMSStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_sMSConnected = sMSConnected();
            send(client, msg);
        }
        break;
    }
}

void CSPHSMSStub::setSMCenterNumber(const CHBString &value)
{
    if (m_states[5] != 2 || !(m_attributes.m_sMCenterNumber == value)) {
        m_attributes.m_sMCenterNumber = value;
        sendAttribute(0xc0000005);
    }
}
