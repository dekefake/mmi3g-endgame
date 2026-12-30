/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHTVTunerStub.h"

void CSPHTVTunerStub::sendAttribute(unsigned id)
{
    int client;
    switch (id) {
    case 0xc0000000:
        m_states[0] = 2;
        client = findClient(id);
        if (client >= 0) {
            TVTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_tunerState = tunerState();
            send(client, msg);
        }
        break;
    case 0xc0000001:
        m_states[1] = 2;
        client = findClient(id);
        if (client >= 0) {
            TVTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_serviceList = serviceList();
            send(client, msg);
        }
        break;
    case 0xc0000002:
        m_states[2] = 2;
        client = findClient(id);
        if (client >= 0) {
            TVTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_selectedService = selectedService();
            send(client, msg);
        }
        break;
    case 0xc0000003:
        m_states[3] = 2;
        client = findClient(id);
        if (client >= 0) {
            TVTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_selectedSource = selectedSource();
            send(client, msg);
        }
        break;
    case 0xc0000004:
        m_states[4] = 2;
        client = findClient(id);
        if (client >= 0) {
            TVTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_tVNormArea = tVNormArea();
            send(client, msg);
        }
        break;
    case 0xc0000005:
        m_states[5] = 2;
        client = findClient(id);
        if (client >= 0) {
            TVTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_audioFormat = audioFormat();
            send(client, msg);
        }
        break;
    case 0xc0000013:
        m_states[6] = 2;
        client = findClient(id);
        if (client >= 0) {
            TVTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_videoFormat = videoFormat();
            send(client, msg);
        }
        break;
    case 0xc0000011:
        m_states[7] = 2;
        client = findClient(id);
        if (client >= 0) {
            TVTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_muteState = muteState();
            send(client, msg);
        }
        break;
    case 0xc0000006:
        m_states[8] = 2;
        client = findClient(id);
        if (client >= 0) {
            TVTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_terminalMode = terminalMode();
            send(client, msg);
        }
        break;
    case 0xc0000012:
        m_states[9] = 2;
        client = findClient(id);
        if (client >= 0) {
            TVTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_screenModeTT = screenModeTT();
            send(client, msg);
        }
        break;
    case 0xc0000007:
        m_states[10] = 2;
        client = findClient(id);
        if (client >= 0) {
            TVTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_keyPanelState = keyPanelState();
            send(client, msg);
        }
        break;
    case 0xc0000008:
        m_states[11] = 2;
        client = findClient(id);
        if (client >= 0) {
            TVTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_diversityState = diversityState();
            send(client, msg);
        }
        break;
    case 0xc000000c:
        m_states[12] = 2;
        client = findClient(id);
        if (client >= 0) {
            TVTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_tVNormList = tVNormList();
            send(client, msg);
        }
        break;
    case 0xc0000009:
        m_states[13] = 2;
        client = findClient(id);
        if (client >= 0) {
            TVTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_tVNormAreaSubList = tVNormAreaSubList();
            send(client, msg);
        }
        break;
    case 0xc000000a:
        m_states[14] = 2;
        client = findClient(id);
        if (client >= 0) {
            TVTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aV1Norm = aV1Norm();
            send(client, msg);
        }
        break;
    case 0xc000000b:
        m_states[15] = 2;
        client = findClient(id);
        if (client >= 0) {
            TVTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aV2Norm = aV2Norm();
            send(client, msg);
        }
        break;
    case 0xc000000d:
        m_states[16] = 2;
        client = findClient(id);
        if (client >= 0) {
            TVTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_ePGMode = ePGMode();
            send(client, msg);
        }
        break;
    case 0xc000000f:
        m_states[17] = 2;
        client = findClient(id);
        if (client >= 0) {
            TVTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_ePGListData = ePGListData();
            send(client, msg);
        }
        break;
    case 0xc0000010:
        m_states[18] = 2;
        client = findClient(id);
        if (client >= 0) {
            TVTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_ePGDetailData = ePGDetailData();
            send(client, msg);
        }
        break;
    case 0xc000000e:
        m_states[19] = 2;
        client = findClient(id);
        if (client >= 0) {
            TVTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_ePGProgress = ePGProgress();
            send(client, msg);
        }
        break;
    case 0xc0000014:
        m_states[20] = 2;
        client = findClient(id);
        if (client >= 0) {
            TVTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_presetKeyPanel = presetKeyPanel();
            send(client, msg);
        }
        break;
    case 0xc0000015:
        m_states[21] = 2;
        client = findClient(id);
        if (client >= 0) {
            TVTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_typeDescr = typeDescr();
            send(client, msg);
        }
        break;
    case 0xc0000016:
        m_states[22] = 2;
        client = findClient(id);
        if (client >= 0) {
            TVTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_fBlockKey = fBlockKey();
            send(client, msg);
        }
        break;
    case 0xc0000017:
        m_states[23] = 2;
        client = findClient(id);
        if (client >= 0) {
            TVTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_eWSInfoList = eWSInfoList();
            send(client, msg);
        }
        break;
    case 0xc0000018:
        m_states[24] = 2;
        client = findClient(id);
        if (client >= 0) {
            TVTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_autostoreRunning = autostoreRunning();
            send(client, msg);
        }
        break;
    case 0xc0000019:
        m_states[25] = 2;
        client = findClient(id);
        if (client >= 0) {
            TVTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_autostoreProgress = autostoreProgress();
            send(client, msg);
        }
        break;
    }
}
