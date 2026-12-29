/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHCarLightStub.h"

void CSPHCarLightStub::sendAttribute(unsigned id)
{
    int client;
    switch (id) {
    case 0xc000000d:
        m_states[0] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarLightStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aTTRINTLIGHTCAPABILITIES = aTTRINTLIGHTCAPABILITIES();
            send(client, msg);
        }
        break;
    case 0xc000000f:
        m_states[1] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarLightStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aTTRINTLIGHTACTIVEPROFILE = aTTRINTLIGHTACTIVEPROFILE();
            send(client, msg);
        }
        break;
    case 0xc000000e:
        m_states[2] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarLightStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aTTRINTLIGHTSTANDARD = aTTRINTLIGHTSTANDARD();
            send(client, msg);
        }
        break;
    case 0xc0000005:
        m_states[3] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarLightStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aTTRINTLIGHTHIGHWAY = aTTRINTLIGHTHIGHWAY();
            send(client, msg);
        }
        break;
    case 0xc0000006:
        m_states[4] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarLightStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aTTRINTLIGHTCITY = aTTRINTLIGHTCITY();
            send(client, msg);
        }
        break;
    case 0xc0000007:
        m_states[5] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarLightStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aTTRINTLIGHTCOCKPIT = aTTRINTLIGHTCOCKPIT();
            send(client, msg);
        }
        break;
    case 0xc0000008:
        m_states[6] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarLightStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aTTRINTLIGHTFOND = aTTRINTLIGHTFOND();
            send(client, msg);
        }
        break;
    case 0xc0000009:
        m_states[7] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarLightStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aTTRINTLIGHTADDON1 = aTTRINTLIGHTADDON1();
            send(client, msg);
        }
        break;
    case 0xc000000a:
        m_states[8] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarLightStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aTTRINTLIGHTADDON2 = aTTRINTLIGHTADDON2();
            send(client, msg);
        }
        break;
    case 0xc000000b:
        m_states[9] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarLightStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aTTREXTLIGHTCAPABILITIES = aTTREXTLIGHTCAPABILITIES();
            send(client, msg);
        }
        break;
    case 0xc0000003:
        m_states[10] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarLightStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aTTREXTLIGHTCOMINGHOME = aTTREXTLIGHTCOMINGHOME();
            send(client, msg);
        }
        break;
    case 0xc0000001:
        m_states[11] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarLightStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aTTREXTLIGHTLEAVINGHOME = aTTREXTLIGHTLEAVINGHOME();
            send(client, msg);
        }
        break;
    case 0xc0000000:
        m_states[12] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarLightStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aTTREXTLIGHTSWITCHONSENSITIVITY = aTTREXTLIGHTSWITCHONSENSITIVITY();
            send(client, msg);
        }
        break;
    case 0xc0000002:
        m_states[13] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarLightStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aTTREXTLIGHTFULLBEAM = aTTREXTLIGHTFULLBEAM();
            send(client, msg);
        }
        break;
    case 0xc000000c:
        m_states[14] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarLightStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aTTREXTLIGHTDAYLIGHT = aTTREXTLIGHTDAYLIGHT();
            send(client, msg);
        }
        break;
    case 0xc0000004:
        m_states[15] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarLightStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aTTREXTLIGHTTOURISTLIGHT = aTTREXTLIGHTTOURISTLIGHT();
            send(client, msg);
        }
        break;
    }
}
