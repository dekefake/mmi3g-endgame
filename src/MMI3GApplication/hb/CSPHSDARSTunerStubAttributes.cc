/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 memcpy=0x08049910 */

#include "CSPHSDARSTunerStub.h"

void CSPHSDARSTunerStub::sendAttribute(unsigned id)
{
    int client;
    switch (id) {
    case 0xc0000000:
        m_states[0] = 2;
        client = findClient(id);
        if (client >= 0) {
            SDARSTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_serviceProvider = serviceProvider();
            send(client, msg);
        }
        break;
    case 0xc0000001:
        m_states[1] = 2;
        client = findClient(id);
        if (client >= 0) {
            SDARSTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_electronicSerialCode = electronicSerialCode();
            send(client, msg);
        }
        break;
    case 0xc000000b:
        m_states[2] = 2;
        client = findClient(id);
        if (client >= 0) {
            SDARSTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_electronicSerialCodeDataModule = electronicSerialCodeDataModule();
            send(client, msg);
        }
        break;
    case 0xc0000002:
        m_states[3] = 2;
        client = findClient(id);
        if (client >= 0) {
            SDARSTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_serviceStatus = serviceStatus();
            send(client, msg);
        }
        break;
    case 0xc0000009:
        m_states[4] = 2;
        client = findClient(id);
        if (client >= 0) {
            SDARSTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_serviceStatus2 = serviceStatus2();
            send(client, msg);
        }
        break;
    case 0xc000000a:
        m_states[5] = 2;
        client = findClient(id);
        if (client >= 0) {
            SDARSTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_serviceStatus3 = serviceStatus3();
            send(client, msg);
        }
        break;
    case 0xc0000008:
        m_states[6] = 2;
        client = findClient(id);
        if (client >= 0) {
            SDARSTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_signalQuality = signalQuality();
            send(client, msg);
        }
        break;
    case 0xc0000003:
        m_states[7] = 2;
        client = findClient(id);
        if (client >= 0) {
            SDARSTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_selectedStation = selectedStation();
            send(client, msg);
        }
        break;
    case 0xc0000004:
        m_states[8] = 2;
        client = findClient(id);
        if (client >= 0) {
            SDARSTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_stationList = stationList();
            send(client, msg);
        }
        break;
    case 0xc0000005:
        m_states[9] = 2;
        client = findClient(id);
        if (client >= 0) {
            SDARSTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_categoryList = categoryList();
            send(client, msg);
        }
        break;
    case 0xc0000006:
        m_states[10] = 2;
        client = findClient(id);
        if (client >= 0) {
            SDARSTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_radioText = radioText();
            send(client, msg);
        }
        break;
    case 0xc0000007:
        m_states[11] = 2;
        client = findClient(id);
        if (client >= 0) {
            SDARSTunerStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_detectedDevice = detectedDevice();
            send(client, msg);
        }
        break;
    }
}
