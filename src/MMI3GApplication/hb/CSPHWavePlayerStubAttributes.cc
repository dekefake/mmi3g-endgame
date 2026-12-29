/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHWavePlayerStub.h"

void CSPHWavePlayerStub::sendAttribute(unsigned id)
{
    int client;
    switch (id) {
    case 0xc0000000:
        m_states[0] = 2;
        client = findClient(id);
        if (client >= 0) {
            WavePlayerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_playToneInfo = playToneInfo();
            send(client, msg);
        }
        break;
    case 0xc0000001:
        m_states[1] = 2;
        client = findClient(id);
        if (client >= 0) {
            WavePlayerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_audioRequest = audioRequest();
            send(client, msg);
        }
        break;
    }
}
