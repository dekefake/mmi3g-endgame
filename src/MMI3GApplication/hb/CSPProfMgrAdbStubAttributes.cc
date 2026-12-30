/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPProfMgrAdbStub.h"

void CSPProfMgrAdbStub::sendAttribute(unsigned id)
{
    int client;
    switch (id) {
    case 0xc0000000:
        m_states[0] = 2;
        client = findClient(id);
        if (client >= 0) {
            ProfMgrAdbStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_0 = v0();
            send(client, msg);
        }
        break;
    case 0xc0000001:
        m_states[1] = 2;
        client = findClient(id);
        if (client >= 0) {
            ProfMgrAdbStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_4 = v4();
            send(client, msg);
        }
        break;
    case 0xc0000002:
        m_states[2] = 2;
        client = findClient(id);
        if (client >= 0) {
            ProfMgrAdbStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_8 = v8();
            send(client, msg);
        }
        break;
    case 0xc0000003:
        m_states[3] = 2;
        client = findClient(id);
        if (client >= 0) {
            ProfMgrAdbStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_12 = v12();
            send(client, msg);
        }
        break;
    case 0xc0000004:
        m_states[4] = 2;
        client = findClient(id);
        if (client >= 0) {
            ProfMgrAdbStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_16 = v16();
            send(client, msg);
        }
        break;
    case 0xc0000005:
        m_states[5] = 2;
        client = findClient(id);
        if (client >= 0) {
            ProfMgrAdbStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_20 = v20();
            send(client, msg);
        }
        break;
    }
}
