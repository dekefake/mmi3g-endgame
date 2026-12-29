/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CSPHCarDriverAssistanceStub.h"

void CSPHCarDriverAssistanceStub::sendAttribute(unsigned id)
{
    int client;
    switch (id) {
    case 0xc0000009:
        m_states[0] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarDriverAssistanceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aTTRLDWCAPABILITIES = aTTRLDWCAPABILITIES();
            send(client, msg);
        }
        break;
    case 0xc0000003:
        m_states[1] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarDriverAssistanceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aTTRLDWWARNINGTIME = aTTRLDWWARNINGTIME();
            send(client, msg);
        }
        break;
    case 0xc0000005:
        m_states[2] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarDriverAssistanceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aTTRLDWSTEERINGWHEELVIBRATION = aTTRLDWSTEERINGWHEELVIBRATION();
            send(client, msg);
        }
        break;
    case 0xc000000f:
        m_states[3] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarDriverAssistanceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aTTRLDWSYSTEM = aTTRLDWSYSTEM();
            send(client, msg);
        }
        break;
    case 0xc0000008:
        m_states[4] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarDriverAssistanceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aTTRSWACAPABILITIES = aTTRSWACAPABILITIES();
            send(client, msg);
        }
        break;
    case 0xc000000d:
        m_states[5] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarDriverAssistanceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aTTRSWASYSTEM = aTTRSWASYSTEM();
            send(client, msg);
        }
        break;
    case 0xc000000c:
        m_states[6] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarDriverAssistanceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aTTRSWAWARNINGTIME = aTTRSWAWARNINGTIME();
            send(client, msg);
        }
        break;
    case 0xc0000004:
        m_states[7] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarDriverAssistanceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aTTRSWABRIGHTNESS = aTTRSWABRIGHTNESS();
            send(client, msg);
        }
        break;
    case 0xc000000e:
        m_states[8] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarDriverAssistanceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aTTRSWAFREQUENCE = aTTRSWAFREQUENCE();
            send(client, msg);
        }
        break;
    case 0xc000000a:
        m_states[9] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarDriverAssistanceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aTTRACCCAPABILITIES = aTTRACCCAPABILITIES();
            send(client, msg);
        }
        break;
    case 0xc0000000:
        m_states[10] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarDriverAssistanceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aTTRACCGONGVOLUME = aTTRACCGONGVOLUME();
            send(client, msg);
        }
        break;
    case 0xc0000001:
        m_states[11] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarDriverAssistanceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aTTRACCTIMEGAP = aTTRACCTIMEGAP();
            send(client, msg);
        }
        break;
    case 0xc0000002:
        m_states[12] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarDriverAssistanceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aTTRACCDRIVINGPROGRAM = aTTRACCDRIVINGPROGRAM();
            send(client, msg);
        }
        break;
    case 0xc000000b:
        m_states[13] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarDriverAssistanceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aTTRAWVCAPABILITIES = aTTRAWVCAPABILITIES();
            send(client, msg);
        }
        break;
    case 0xc0000006:
        m_states[14] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarDriverAssistanceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aTTRAWVSYSTEM = aTTRAWVSYSTEM();
            send(client, msg);
        }
        break;
    case 0xc0000007:
        m_states[15] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarDriverAssistanceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aTTRAWVWARNING = aTTRAWVWARNING();
            send(client, msg);
        }
        break;
    case 0xc0000010:
        m_states[16] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarDriverAssistanceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aTTRHCASTEERINGWHEELVIBRATION = aTTRHCASTEERINGWHEELVIBRATION();
            send(client, msg);
        }
        break;
    case 0xc0000011:
        m_states[17] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarDriverAssistanceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aTTRHCASTEERINGWHEELINTERVENTION = aTTRHCASTEERINGWHEELINTERVENTION();
            send(client, msg);
        }
        break;
    case 0xc0000012:
        m_states[18] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarDriverAssistanceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aTTRMKECAPABILITIES = aTTRMKECAPABILITIES();
            send(client, msg);
        }
        break;
    case 0xc0000013:
        m_states[19] = 2;
        client = findClient(id);
        if (client >= 0) {
            CarDriverAssistanceStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_aTTRMKESYSTEMONOFF = aTTRMKESYSTEMONOFF();
            send(client, msg);
        }
        break;
    }
}
