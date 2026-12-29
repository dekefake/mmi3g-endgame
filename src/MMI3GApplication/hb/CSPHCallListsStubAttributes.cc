/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHCallListsStub.h"

void CSPHCallListsStub::sendAttribute(unsigned id)
{
    int client;
    switch (id) {
    case 0xc0000000:
        m_states[0] = 2;
        client = findClient(id);
        if (client >= 0) {
            CallListsStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_mEDataValidity = mEDataValidity();
            send(client, msg);
        }
        break;
    case 0xc0000001:
        m_states[1] = 2;
        client = findClient(id);
        if (client >= 0) {
            CallListsStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_lastDialedNumbersHU = lastDialedNumbersHU();
            send(client, msg);
        }
        break;
    case 0xc0000002:
        m_states[2] = 2;
        client = findClient(id);
        if (client >= 0) {
            CallListsStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_lastDialedNumbersME = lastDialedNumbersME();
            send(client, msg);
        }
        break;
    case 0xc0000003:
        m_states[3] = 2;
        client = findClient(id);
        if (client >= 0) {
            CallListsStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_lastAnsweredNumbersHU = lastAnsweredNumbersHU();
            send(client, msg);
        }
        break;
    case 0xc0000004:
        m_states[4] = 2;
        client = findClient(id);
        if (client >= 0) {
            CallListsStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_lastAnsweredNumbersME = lastAnsweredNumbersME();
            send(client, msg);
        }
        break;
    case 0xc0000006:
        m_states[5] = 2;
        client = findClient(id);
        if (client >= 0) {
            CallListsStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_missedNumbersHU = missedNumbersHU();
            send(client, msg);
        }
        break;
    case 0xc0000005:
        m_states[6] = 2;
        client = findClient(id);
        if (client >= 0) {
            CallListsStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_missedNumbersME = missedNumbersME();
            send(client, msg);
        }
        break;
    case 0xc0000007:
        m_states[7] = 2;
        client = findClient(id);
        if (client >= 0) {
            CallListsStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_missedCallIndicator = missedCallIndicator();
            send(client, msg);
        }
        break;
    case 0xc0000008:
        m_states[8] = 2;
        client = findClient(id);
        if (client >= 0) {
            CallListsStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_isReverted = isReverted();
            send(client, msg);
        }
        break;
    }
}
