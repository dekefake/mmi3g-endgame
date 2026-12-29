/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHSoundStub.h"

void CSPHSoundStub::sendAttribute(unsigned id)
{
    int client;
    switch (id) {
    case 0xc0000009:
        m_states[0] = 2;
        client = findClient(id);
        if (client >= 0) {
            SoundStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_loweringEntertainment = loweringEntertainment();
            send(client, msg);
        }
        break;
    case 0xc0000000:
        m_states[1] = 2;
        client = findClient(id);
        if (client >= 0) {
            SoundStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_volume = volume();
            send(client, msg);
        }
        break;
    case 0xc0000001:
        m_states[2] = 2;
        client = findClient(id);
        if (client >= 0) {
            SoundStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_treble = treble();
            send(client, msg);
        }
        break;
    case 0xc0000002:
        m_states[3] = 2;
        client = findClient(id);
        if (client >= 0) {
            SoundStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_bass = bass();
            send(client, msg);
        }
        break;
    case 0xc0000003:
        m_states[4] = 2;
        client = findClient(id);
        if (client >= 0) {
            SoundStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_balance = balance();
            send(client, msg);
        }
        break;
    case 0xc0000004:
        m_states[5] = 2;
        client = findClient(id);
        if (client >= 0) {
            SoundStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_fader = fader();
            send(client, msg);
        }
        break;
    case 0xc000000a:
        m_states[6] = 2;
        client = findClient(id);
        if (client >= 0) {
            SoundStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_subwoofer = subwoofer();
            send(client, msg);
        }
        break;
    case 0xc0000005:
        m_states[7] = 2;
        client = findClient(id);
        if (client >= 0) {
            SoundStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_dynSoundControl = dynSoundControl();
            send(client, msg);
        }
        break;
    case 0xc0000006:
        m_states[8] = 2;
        client = findClient(id);
        if (client >= 0) {
            SoundStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_surroundLevel = surroundLevel();
            send(client, msg);
        }
        break;
    case 0xc0000007:
        m_states[9] = 2;
        client = findClient(id);
        if (client >= 0) {
            SoundStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_volumeLeveling = volumeLeveling();
            send(client, msg);
        }
        break;
    case 0xc0000008:
        m_states[10] = 2;
        client = findClient(id);
        if (client >= 0) {
            SoundStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_soundSet = soundSet();
            send(client, msg);
        }
        break;
    case 0xc000000b:
        m_states[11] = 2;
        client = findClient(id);
        if (client >= 0) {
            SoundStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_inputGainOffset = inputGainOffset();
            send(client, msg);
        }
        break;
    case 0xc000000e:
        m_states[12] = 2;
        client = findClient(id);
        if (client >= 0) {
            SoundStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_volumeRange = volumeRange();
            send(client, msg);
        }
        break;
    case 0xc000000f:
        m_states[13] = 2;
        client = findClient(id);
        if (client >= 0) {
            SoundStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_trebleRange = trebleRange();
            send(client, msg);
        }
        break;
    case 0xc000000c:
        m_states[14] = 2;
        client = findClient(id);
        if (client >= 0) {
            SoundStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_bassRange = bassRange();
            send(client, msg);
        }
        break;
    case 0xc000000d:
        m_states[15] = 2;
        client = findClient(id);
        if (client >= 0) {
            SoundStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_balanceRange = balanceRange();
            send(client, msg);
        }
        break;
    case 0xc0000010:
        m_states[16] = 2;
        client = findClient(id);
        if (client >= 0) {
            SoundStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_faderRange = faderRange();
            send(client, msg);
        }
        break;
    case 0xc0000011:
        m_states[17] = 2;
        client = findClient(id);
        if (client >= 0) {
            SoundStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_subwooferRange = subwooferRange();
            send(client, msg);
        }
        break;
    case 0xc0000012:
        m_states[18] = 2;
        client = findClient(id);
        if (client >= 0) {
            SoundStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_surrLevelRange = surrLevelRange();
            send(client, msg);
        }
        break;
    case 0xc0000013:
        m_states[19] = 2;
        client = findClient(id);
        if (client >= 0) {
            SoundStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_volLevelRange = volLevelRange();
            send(client, msg);
        }
        break;
    case 0xc0000014:
        m_states[20] = 2;
        client = findClient(id);
        if (client >= 0) {
            SoundStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_mutePinState = mutePinState();
            send(client, msg);
        }
        break;
    case 0xc0000015:
        m_states[21] = 2;
        client = findClient(id);
        if (client >= 0) {
            SoundStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_soundSetList = soundSetList();
            send(client, msg);
        }
        break;
    case 0xc0000016:
        m_states[22] = 2;
        client = findClient(id);
        if (client >= 0) {
            SoundStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_activeAmplifiers = activeAmplifiers();
            send(client, msg);
        }
        break;
    case 0xc0000017:
        m_states[23] = 2;
        client = findClient(id);
        if (client >= 0) {
            SoundStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_currentConnection = currentConnection();
            send(client, msg);
        }
        break;
    }
}
