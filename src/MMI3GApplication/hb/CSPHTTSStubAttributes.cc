/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHTTSStub.h"

void CSPHTTSStub::sendAttribute(unsigned id)
{
    int client;
    switch (id) {
    case 0xc000000d:
        m_states[0] = 2;
        client = findClient(id);
        if (client >= 0) {
            TTSStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_audioRequest = audioRequest();
            send(client, msg);
        }
        break;
    case 0xc0000001:
        m_states[1] = 2;
        client = findClient(id);
        if (client >= 0) {
            TTSStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_language = language();
            send(client, msg);
        }
        break;
    case 0xc0000000:
        m_states[2] = 2;
        client = findClient(id);
        if (client >= 0) {
            TTSStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_voice = voice();
            send(client, msg);
        }
        break;
    case 0xc0000004:
        m_states[3] = 2;
        client = findClient(id);
        if (client >= 0) {
            TTSStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_volume = volume();
            send(client, msg);
        }
        break;
    case 0xc0000003:
        m_states[4] = 2;
        client = findClient(id);
        if (client >= 0) {
            TTSStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_speed = speed();
            send(client, msg);
        }
        break;
    case 0xc0000002:
        m_states[5] = 2;
        client = findClient(id);
        if (client >= 0) {
            TTSStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_pitch = pitch();
            send(client, msg);
        }
        break;
    case 0xc0000005:
        m_states[6] = 2;
        client = findClient(id);
        if (client >= 0) {
            TTSStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_availableLanguages = availableLanguages();
            send(client, msg);
        }
        break;
    case 0xc0000006:
        m_states[7] = 2;
        client = findClient(id);
        if (client >= 0) {
            TTSStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_voiceList = voiceList();
            send(client, msg);
        }
        break;
    case 0xc0000007:
        m_states[8] = 2;
        client = findClient(id);
        if (client >= 0) {
            TTSStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_minVolume = minVolume();
            send(client, msg);
        }
        break;
    case 0xc0000008:
        m_states[9] = 2;
        client = findClient(id);
        if (client >= 0) {
            TTSStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_maxVolume = maxVolume();
            send(client, msg);
        }
        break;
    case 0xc0000009:
        m_states[10] = 2;
        client = findClient(id);
        if (client >= 0) {
            TTSStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_minSpeed = minSpeed();
            send(client, msg);
        }
        break;
    case 0xc000000a:
        m_states[11] = 2;
        client = findClient(id);
        if (client >= 0) {
            TTSStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_maxSpeed = maxSpeed();
            send(client, msg);
        }
        break;
    case 0xc000000b:
        m_states[12] = 2;
        client = findClient(id);
        if (client >= 0) {
            TTSStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_minPitch = minPitch();
            send(client, msg);
        }
        break;
    case 0xc000000c:
        m_states[13] = 2;
        client = findClient(id);
        if (client >= 0) {
            TTSStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_maxPitch = maxPitch();
            send(client, msg);
        }
        break;
    }
}
