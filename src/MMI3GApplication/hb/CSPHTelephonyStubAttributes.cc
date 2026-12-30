/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHTelephonyStub.h"

void CSPHTelephonyStub::sendAttribute(unsigned id)
{
    int client;
    switch (id) {
    case 0xc0000000:
        m_states[0] = 2;
        client = findClient(id);
        if (client >= 0) {
            TelephonyStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_activationState = activationState();
            send(client, msg);
        }
        break;
    case 0xc0000009:
        m_states[1] = 2;
        client = findClient(id);
        if (client >= 0) {
            TelephonyStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_nADState = nADState();
            send(client, msg);
        }
        break;
    case 0xc000000f:
        m_states[2] = 2;
        client = findClient(id);
        if (client >= 0) {
            TelephonyStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_nADTemperature = nADTemperature();
            send(client, msg);
        }
        break;
    case 0xc0000001:
        m_states[3] = 2;
        client = findClient(id);
        if (client >= 0) {
            TelephonyStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_lockState = lockState();
            send(client, msg);
        }
        break;
    case 0xc000000a:
        m_states[4] = 2;
        client = findClient(id);
        if (client >= 0) {
            TelephonyStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_signalQuality = signalQuality();
            send(client, msg);
        }
        break;
    case 0xc0000002:
        m_states[5] = 2;
        client = findClient(id);
        if (client >= 0) {
            TelephonyStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_registerState = registerState();
            send(client, msg);
        }
        break;
    case 0xc0000004:
        m_states[6] = 2;
        client = findClient(id);
        if (client >= 0) {
            TelephonyStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_networkProvider = networkProvider();
            send(client, msg);
        }
        break;
    case 0xc000000b:
        m_states[7] = 2;
        client = findClient(id);
        if (client >= 0) {
            TelephonyStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_networkType = networkType();
            send(client, msg);
        }
        break;
    case 0xc000000c:
        m_states[8] = 2;
        client = findClient(id);
        if (client >= 0) {
            TelephonyStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_networkIdentifiers = networkIdentifiers();
            send(client, msg);
        }
        break;
    case 0xc0000007:
        m_states[9] = 2;
        client = findClient(id);
        if (client >= 0) {
            TelephonyStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_callList = callList();
            send(client, msg);
        }
        break;
    case 0xc0000008:
        m_states[10] = 2;
        client = findClient(id);
        if (client >= 0) {
            TelephonyStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_callDurationList = callDurationList();
            send(client, msg);
        }
        break;
    case 0xc0000003:
        m_states[11] = 2;
        client = findClient(id);
        if (client >= 0) {
            TelephonyStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_disconnectReason = disconnectReason();
            send(client, msg);
        }
        break;
    case 0xc0000005:
        m_states[12] = 2;
        client = findClient(id);
        if (client >= 0) {
            TelephonyStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_handsFreeMode = handsFreeMode();
            send(client, msg);
        }
        break;
    case 0xc0000006:
        m_states[13] = 2;
        client = findClient(id);
        if (client >= 0) {
            TelephonyStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_mICMuteState = mICMuteState();
            send(client, msg);
        }
        break;
    case 0xc000000e:
        m_states[14] = 2;
        client = findClient(id);
        if (client >= 0) {
            TelephonyStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_powerDownDelay = powerDownDelay();
            send(client, msg);
        }
        break;
    case 0xc000000d:
        m_states[15] = 2;
        client = findClient(id);
        if (client >= 0) {
            TelephonyStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_suppServiceResponse = suppServiceResponse();
            send(client, msg);
        }
        break;
    case 0xc0000010:
        m_states[16] = 2;
        client = findClient(id);
        if (client >= 0) {
            TelephonyStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_serviceCodeType = serviceCodeType();
            send(client, msg);
        }
        break;
    case 0xc0000011:
        m_states[17] = 2;
        client = findClient(id);
        if (client >= 0) {
            TelephonyStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_cradlePlugInState = cradlePlugInState();
            send(client, msg);
        }
        break;
    case 0xc0000012:
        m_states[18] = 2;
        client = findClient(id);
        if (client >= 0) {
            TelephonyStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_conferenceCallID = conferenceCallID();
            send(client, msg);
        }
        break;
    case 0xc0000013:
        m_states[19] = 2;
        client = findClient(id);
        if (client >= 0) {
            TelephonyStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_telEmerNumsAttr = telEmerNumsAttr();
            send(client, msg);
        }
        break;
    case 0xc0000014:
        m_states[20] = 2;
        client = findClient(id);
        if (client >= 0) {
            TelephonyStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_cDMAThreeWayCallingSetting = cDMAThreeWayCallingSetting();
            send(client, msg);
        }
        break;
    }
}
