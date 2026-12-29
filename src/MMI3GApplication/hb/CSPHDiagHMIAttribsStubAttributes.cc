/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHDiagHMIAttribsStub.h"

void CSPHDiagHMIAttribsStub::sendAttribute(unsigned id)
{
    int client;
    switch (id) {
    case 0xc0000000:
        m_states[0] = 2;
        client = findClient(id);
        if (client >= 0) {
            DiagHMIAttribsStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_switchUser = switchUser();
            send(client, msg);
        }
        break;
    case 0xc0000001:
        m_states[1] = 2;
        client = findClient(id);
        if (client >= 0) {
            DiagHMIAttribsStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_deleteMemory = deleteMemory();
            send(client, msg);
        }
        break;
    case 0xc0000002:
        m_states[2] = 2;
        client = findClient(id);
        if (client >= 0) {
            DiagHMIAttribsStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_hMIState = hMIState();
            send(client, msg);
        }
        break;
    case 0xc0000003:
        m_states[3] = 2;
        client = findClient(id);
        if (client >= 0) {
            DiagHMIAttribsStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_trafficProgramState = trafficProgramState();
            send(client, msg);
        }
        break;
    case 0xc0000004:
        m_states[4] = 2;
        client = findClient(id);
        if (client >= 0) {
            DiagHMIAttribsStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_engineeringMenuState = engineeringMenuState();
            send(client, msg);
        }
        break;
    case 0xc0000005:
        m_states[5] = 2;
        client = findClient(id);
        if (client >= 0) {
            DiagHMIAttribsStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_popUpFlag = popUpFlag();
            send(client, msg);
        }
        break;
    case 0xc0000006:
        m_states[6] = 2;
        client = findClient(id);
        if (client >= 0) {
            DiagHMIAttribsStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_menuTimeOut = menuTimeOut();
            send(client, msg);
        }
        break;
    case 0xc0000007:
        m_states[7] = 2;
        client = findClient(id);
        if (client >= 0) {
            DiagHMIAttribsStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_diagnosticMode = diagnosticMode();
            send(client, msg);
        }
        break;
    case 0xc0000008:
        m_states[8] = 2;
        client = findClient(id);
        if (client >= 0) {
            DiagHMIAttribsStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_unitSettings = unitSettings();
            send(client, msg);
        }
        break;
    case 0xc0000009:
        m_states[9] = 2;
        client = findClient(id);
        if (client >= 0) {
            DiagHMIAttribsStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_testPictureDisplay = testPictureDisplay();
            send(client, msg);
        }
        break;
    case 0xc000000a:
        m_states[10] = 2;
        client = findClient(id);
        if (client >= 0) {
            DiagHMIAttribsStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_sourceSwitch = sourceSwitch();
            send(client, msg);
        }
        break;
    case 0xc000000b:
        m_states[11] = 2;
        client = findClient(id);
        if (client >= 0) {
            DiagHMIAttribsStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_pmlPassword = pmlPassword();
            send(client, msg);
        }
        break;
    case 0xc000000c:
        m_states[12] = 2;
        client = findClient(id);
        if (client >= 0) {
            DiagHMIAttribsStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_pmlLevel = pmlLevel();
            send(client, msg);
        }
        break;
    }
}
