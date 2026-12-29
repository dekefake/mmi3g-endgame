/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: memcpy=0x08049910 */

#include "CSPHTIMTunerStub.h"

void CSPHTIMTunerStub::sendAttribute(unsigned id)
{
    int client;
    switch (id) {
    case 0xc0000000:
        m_states[0] = 2;
        client = findClient(id);
        if (client >= 0) {
            TIMTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_tIMMessageList = tIMMessageList();
            send(client, msg);
        }
        break;
    case 0xc0000002:
        m_states[1] = 2;
        client = findClient(id);
        if (client >= 0) {
            TIMTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_tIMTimerList = tIMTimerList();
            send(client, msg);
        }
        break;
    case 0xc0000001:
        m_states[2] = 2;
        client = findClient(id);
        if (client >= 0) {
            TIMTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_tIMStatus = tIMStatus();
            send(client, msg);
        }
        break;
    case 0xc0000003:
        m_states[3] = 2;
        client = findClient(id);
        if (client >= 0) {
            TIMTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_tIMMemoUsage = tIMMemoUsage();
            send(client, msg);
        }
        break;
    case 0xc0000004:
        m_states[4] = 2;
        client = findClient(id);
        if (client >= 0) {
            TIMTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_tIMAvailable = tIMAvailable();
            send(client, msg);
        }
        break;
    case 0xc0000005:
        m_states[5] = 2;
        client = findClient(id);
        if (client >= 0) {
            TIMTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_tIMRecordingSettings = tIMRecordingSettings();
            send(client, msg);
        }
        break;
    }
}
