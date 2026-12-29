/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHTunerAnnouncementStub.h"

void CSPHTunerAnnouncementStub::sendAttribute(unsigned id)
{
    int client;
    switch (id) {
    case 0xc0000000:
        m_states[0] = 2;
        client = findClient(id);
        if (client >= 0) {
            TunerAnnouncementStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_filter = filter();
            send(client, msg);
        }
        break;
    case 0xc0000001:
        m_states[1] = 2;
        client = findClient(id);
        if (client >= 0) {
            TunerAnnouncementStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_availability = availability();
            send(client, msg);
        }
        break;
    case 0xc0000002:
        m_states[2] = 2;
        client = findClient(id);
        if (client >= 0) {
            TunerAnnouncementStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_status = status();
            send(client, msg);
        }
        break;
    case 0xc0000003:
        m_states[3] = 2;
        client = findClient(id);
        if (client >= 0) {
            TunerAnnouncementStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_stationName = stationName();
            send(client, msg);
        }
        break;
    }
}
