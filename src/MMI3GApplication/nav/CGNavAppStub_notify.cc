/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGNavAppStub.h"

void CGNavAppStub::notify(unsigned id)
{
    int client;
    switch (id) {
    case 0xc0000023: {
        m_states[0] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue0(m_value0);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000024: {
        m_states[1] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue4(m_value4);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000022: {
        m_states[2] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue8(m_value8);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc000002e: {
        m_states[3] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute12(m_attribute12);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000007: {
        m_states[4] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute36(m_attribute36);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000008: {
        m_states[5] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute60(m_attribute60);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc000001f: {
        m_states[6] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue72(m_value72);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000000: {
        m_states[7] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue76(m_value76);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc000002b: {
        m_states[8] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue80(m_value80);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc000002d: {
        m_states[9] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue84(m_value84);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc000002c: {
        m_states[10] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue88(m_value88);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc000002a: {
        m_states[11] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue92(m_value92);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000046: {
        m_states[12] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setFlag96(m_flag96);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000013: {
        m_states[13] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute100(m_attribute100);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000010: {
        m_states[14] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute116(m_attribute116);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000018: {
        m_states[15] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue148(m_value148);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000019: {
        m_states[16] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue152(m_value152);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000050: {
        m_states[17] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue156(m_value156);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000051: {
        m_states[18] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue160(m_value160);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000012: {
        m_states[19] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue164(m_value164);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000021: {
        m_states[20] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue168(m_value168);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000020: {
        m_states[21] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue172(m_value172);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000017: {
        m_states[22] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute176(m_attribute176);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000016: {
        m_states[23] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue180(m_value180);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000052: {
        m_states[24] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute184(m_attribute184);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000014: {
        m_states[25] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue192(m_value192);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc000001b: {
        m_states[26] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue196(m_value196);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc000001e: {
        m_states[27] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue200(m_value200);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000026: {
        m_states[28] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue204(m_value204);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000027: {
        m_states[29] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue208(m_value208);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000025: {
        m_states[30] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue212(m_value212);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000028: {
        m_states[31] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue216(m_value216);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000011: {
        m_states[32] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute220(m_attribute220);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000015: {
        m_states[33] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute224(m_attribute224);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc000001a: {
        m_states[34] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue312(m_value312);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000044: {
        m_states[35] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue316(m_value316);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000043: {
        m_states[36] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue320(m_value320);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000042: {
        m_states[37] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue324(m_value324);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000047: {
        m_states[38] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute328(m_attribute328);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000031: {
        m_states[39] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute464(m_attribute464);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000033: {
        m_states[40] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute468(m_attribute468);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc000003c: {
        m_states[41] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue500(m_value500);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc000003d: {
        m_states[42] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute504(m_attribute504);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc000002f: {
        m_states[43] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue536(m_value536);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000032: {
        m_states[44] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue540(m_value540);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000035: {
        m_states[45] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue544(m_value544);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc000003b: {
        m_states[46] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue548(m_value548);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000030: {
        m_states[47] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue552(m_value552);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000034: {
        m_states[48] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue556(m_value556);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000045: {
        m_states[49] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute560(m_attribute560);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc000003a: {
        m_states[50] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue660(m_value660);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000039: {
        m_states[51] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue664(m_value664);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000036: {
        m_states[52] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute668(m_attribute668);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000038: {
        m_states[53] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute672(m_attribute672);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000037: {
        m_states[54] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue760(m_value760);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000009: {
        m_states[55] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute764(m_attribute764);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000004: {
        m_states[56] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute900(m_attribute900);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000049: {
        m_states[57] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute904(m_attribute904);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc000005c: {
        m_states[58] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute928(m_attribute928);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000001: {
        m_states[59] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue1308(m_value1308);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000002: {
        m_states[60] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue1312(m_value1312);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000056: {
        m_states[61] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute1316(m_attribute1316);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc000000c: {
        m_states[62] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute1332(m_attribute1332);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc000005b: {
        m_states[63] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute1396(m_attribute1396);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000048: {
        m_states[64] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute1776(m_attribute1776);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc000005d: {
        m_states[65] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute1860(m_attribute1860);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc000000b: {
        m_states[66] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue2240(m_value2240);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc000000a: {
        m_states[67] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setFlag2244(m_flag2244);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc000000f: {
        m_states[68] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue2248(m_value2248);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc000000e: {
        m_states[69] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue2252(m_value2252);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000058: {
        m_states[70] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue2256(m_value2256);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000005: {
        m_states[71] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute2260(m_attribute2260);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000006: {
        m_states[72] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute2276(m_attribute2276);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc000004b: {
        m_states[73] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute2300(m_attribute2300);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000041: {
        m_states[74] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue2324(m_value2324);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000057: {
        m_states[75] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute2328(m_attribute2328);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000040: {
        m_states[76] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute2708(m_attribute2708);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc000005a: {
        m_states[77] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute2844(m_attribute2844);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc000004a: {
        m_states[78] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute3224(m_attribute3224);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000003: {
        m_states[79] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute3248(m_attribute3248);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc000000d: {
        m_states[80] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute3252(m_attribute3252);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000054: {
        m_states[81] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute3264(m_attribute3264);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000055: {
        m_states[82] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute3268(m_attribute3268);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000053: {
        m_states[83] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue3280(m_value3280);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc000003e: {
        m_states[84] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute3284(m_attribute3284);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc000003f: {
        m_states[85] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute3384(m_attribute3384);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc000004f: {
        m_states[86] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue3396(m_value3396);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc000004d: {
        m_states[87] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue3400(m_value3400);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc000004c: {
        m_states[88] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue3404(m_value3404);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc000004e: {
        m_states[89] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute3408(m_attribute3408);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc000001c: {
        m_states[90] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute3956(m_attribute3956);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000059: {
        m_states[91] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute3976(m_attribute3976);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc000001d: {
        m_states[92] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute4004(m_attribute4004);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000029: {
        m_states[93] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavAppMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute4036(m_attribute4036);
            sendAttribute(client, msg);
        }
        break;
    }
    }
}

void CGNavAppStub::setAttribute4036(const CGNavAppAttributeV &value)
{
    if (m_states[93] != NAV_STATE_VALID || !(m_attribute4036 == value)) {
        m_attribute4036 = value;
        notify(0xc0000029);
    }
}

void CGNavAppStub::setAttribute4004(const CGNavAppAttributeD &value)
{
    if (m_states[92] != NAV_STATE_VALID || !(m_attribute4004 == value)) {
        m_attribute4004 = value;
        notify(0xc000001d);
    }
}

void CGNavAppStub::setAttribute3976(const CGNavAppAttributeU &value)
{
    if (m_states[91] != NAV_STATE_VALID || !(m_attribute3976 == value)) {
        m_attribute3976 = value;
        notify(0xc0000059);
    }
}

void CGNavAppStub::setAttribute3956(const CGNavAppAttributeT &value)
{
    if (m_states[90] != NAV_STATE_VALID || !(m_attribute3956 == value)) {
        m_attribute3956 = value;
        notify(0xc000001c);
    }
}

void CGNavAppStub::setAttribute3384(const CGNavAppAttributeB &value)
{
    if (m_states[85] != NAV_STATE_VALID || !(m_attribute3384 == value)) {
        m_attribute3384 = value;
        notify(0xc000003f);
    }
}

void CGNavAppStub::setAttribute3284(const CGNavAppAttributeI &value)
{
    if (m_states[84] != NAV_STATE_VALID || !(m_attribute3284 == value)) {
        m_attribute3284 = value;
        notify(0xc000003e);
    }
}

void CGNavAppStub::setAttribute3268(const CGNavAppAttributeR &value)
{
    if (m_states[82] != NAV_STATE_VALID || !(m_attribute3268 == value)) {
        m_attribute3268 = value;
        notify(0xc0000055);
    }
}

void CGNavAppStub::setAttribute3264(const CGNavAppAttributeQ &value)
{
    if (m_states[81] != NAV_STATE_VALID || !(m_attribute3264 == value)) {
        m_attribute3264 = value;
        notify(0xc0000054);
    }
}

void CGNavAppStub::setAttribute3248(const CHBString &value)
{
    if (m_states[79] != NAV_STATE_VALID || !(m_attribute3248 == value)) {
        m_attribute3248 = value;
        notify(0xc0000003);
    }
}

void CGNavAppStub::setAttribute3224(const CGNavAppAttributeJ &value)
{
    if (m_states[78] != NAV_STATE_VALID || !(m_attribute3224 == value)) {
        m_attribute3224 = value;
        notify(0xc000004a);
    }
}

void CGNavAppStub::setAttribute2844(const CGNavAppAttributeK &value)
{
    if (m_states[77] != NAV_STATE_VALID || !(m_attribute2844 == value)) {
        m_attribute2844 = value;
        notify(0xc000005a);
    }
}

void CGNavAppStub::setAttribute2708(const CGNavAppAttributeH &value)
{
    if (m_states[76] != NAV_STATE_VALID || !(m_attribute2708 == value)) {
        m_attribute2708 = value;
        notify(0xc0000040);
    }
}

void CGNavAppStub::setAttribute2328(const CGNavAppAttributeK &value)
{
    if (m_states[75] != NAV_STATE_VALID || !(m_attribute2328 == value)) {
        m_attribute2328 = value;
        notify(0xc0000057);
    }
}

void CGNavAppStub::setAttribute2300(const CGNavAppAttributeP &value)
{
    if (m_states[73] != NAV_STATE_VALID || !(m_attribute2300 == value)) {
        m_attribute2300 = value;
        notify(0xc000004b);
    }
}

void CGNavAppStub::setAttribute2276(const CGNavAppAttributeP &value)
{
    if (m_states[72] != NAV_STATE_VALID || !(m_attribute2276 == value)) {
        m_attribute2276 = value;
        notify(0xc0000006);
    }
}

void CGNavAppStub::setAttribute2260(const CGNavAppAttributeO &value)
{
    if (m_states[71] != NAV_STATE_VALID || !(m_attribute2260 == value)) {
        m_attribute2260 = value;
        notify(0xc0000005);
    }
}

void CGNavAppStub::setAttribute1860(const CGNavAppAttributeK &value)
{
    if (m_states[65] != NAV_STATE_VALID || !(m_attribute1860 == value)) {
        m_attribute1860 = value;
        notify(0xc000005d);
    }
}

void CGNavAppStub::setAttribute1776(const CGNavAppAttributeN &value)
{
    if (m_states[64] != NAV_STATE_VALID || !(m_attribute1776 == value)) {
        m_attribute1776 = value;
        notify(0xc0000048);
    }
}

void CGNavAppStub::setAttribute1396(const CGNavAppAttributeK &value)
{
    if (m_states[63] != NAV_STATE_VALID || !(m_attribute1396 == value)) {
        m_attribute1396 = value;
        notify(0xc000005b);
    }
}

void CGNavAppStub::setAttribute1332(const CGNavAppAttributeM &value)
{
    if (m_states[62] != NAV_STATE_VALID || !(m_attribute1332 == value)) {
        m_attribute1332 = value;
        notify(0xc000000c);
    }
}

void CGNavAppStub::setAttribute1316(const CGNavAppAttributeL &value)
{
    if (m_states[61] != NAV_STATE_VALID || !(m_attribute1316 == value)) {
        m_attribute1316 = value;
        notify(0xc0000056);
    }
}

void CGNavAppStub::setAttribute928(const CGNavAppAttributeK &value)
{
    if (m_states[58] != NAV_STATE_VALID || !(m_attribute928 == value)) {
        m_attribute928 = value;
        notify(0xc000005c);
    }
}

void CGNavAppStub::setAttribute904(const CGNavAppAttributeJ &value)
{
    if (m_states[57] != NAV_STATE_VALID || !(m_attribute904 == value)) {
        m_attribute904 = value;
        notify(0xc0000049);
    }
}

void CGNavAppStub::setAttribute900(const CHBString &value)
{
    if (m_states[56] != NAV_STATE_VALID || !(m_attribute900 == value)) {
        m_attribute900 = value;
        notify(0xc0000004);
    }
}

void CGNavAppStub::setAttribute764(const CGNavAppAttributeH &value)
{
    if (m_states[55] != NAV_STATE_VALID || !(m_attribute764 == value)) {
        m_attribute764 = value;
        notify(0xc0000009);
    }
}

void CGNavAppStub::setAttribute672(const CGNavAppAttributeG &value)
{
    if (m_states[53] != NAV_STATE_VALID || !(m_attribute672 == value)) {
        m_attribute672 = value;
        notify(0xc0000038);
    }
}

void CGNavAppStub::setAttribute668(const CHBString &value)
{
    if (m_states[52] != NAV_STATE_VALID || !(m_attribute668 == value)) {
        m_attribute668 = value;
        notify(0xc0000036);
    }
}

void CGNavAppStub::setAttribute560(const CGNavAppAttributeI &value)
{
    if (m_states[49] != NAV_STATE_VALID || !(m_attribute560 == value)) {
        m_attribute560 = value;
        notify(0xc0000045);
    }
}

void CGNavAppStub::setAttribute504(const CGNavAppAttributeD &value)
{
    if (m_states[42] != NAV_STATE_VALID || !(m_attribute504 == value)) {
        m_attribute504 = value;
        notify(0xc000003d);
    }
}

void CGNavAppStub::setAttribute468(const CGNavAppAttributeD &value)
{
    if (m_states[40] != NAV_STATE_VALID || !(m_attribute468 == value)) {
        m_attribute468 = value;
        notify(0xc0000033);
    }
}

void CGNavAppStub::setAttribute464(const CHBString &value)
{
    if (m_states[39] != NAV_STATE_VALID || !(m_attribute464 == value)) {
        m_attribute464 = value;
        notify(0xc0000031);
    }
}

void CGNavAppStub::setAttribute328(const CGNavAppAttributeH &value)
{
    if (m_states[38] != NAV_STATE_VALID || !(m_attribute328 == value)) {
        m_attribute328 = value;
        notify(0xc0000047);
    }
}

void CGNavAppStub::setAttribute224(const CGNavAppAttributeG &value)
{
    if (m_states[33] != NAV_STATE_VALID || !(m_attribute224 == value)) {
        m_attribute224 = value;
        notify(0xc0000015);
    }
}

void CGNavAppStub::setAttribute220(const CHBString &value)
{
    if (m_states[32] != NAV_STATE_VALID || !(m_attribute220 == value)) {
        m_attribute220 = value;
        notify(0xc0000011);
    }
}

void CGNavAppStub::setAttribute184(const CGNavAppAttributeF &value)
{
    if (m_states[24] != NAV_STATE_VALID || !(m_attribute184 == value)) {
        m_attribute184 = value;
        notify(0xc0000052);
    }
}

void CGNavAppStub::setAttribute176(const CHBString &value)
{
    if (m_states[22] != NAV_STATE_VALID || !(m_attribute176 == value)) {
        m_attribute176 = value;
        notify(0xc0000017);
    }
}

void CGNavAppStub::setAttribute116(const CGNavAppAttributeD &value)
{
    if (m_states[14] != NAV_STATE_VALID || !(m_attribute116 == value)) {
        m_attribute116 = value;
        notify(0xc0000010);
    }
}

void CGNavAppStub::setAttribute100(const CGNavAppAttributeC &value)
{
    if (m_states[13] != NAV_STATE_VALID || !(m_attribute100 == value)) {
        m_attribute100 = value;
        notify(0xc0000013);
    }
}

void CGNavAppStub::setAttribute60(const CGNavAppAttributeB &value)
{
    if (m_states[5] != NAV_STATE_VALID || !(m_attribute60 == value)) {
        m_attribute60 = value;
        notify(0xc0000008);
    }
}

void CGNavAppStub::setAttribute36(const CGNavAppAttributeA &value)
{
    if (m_states[4] != NAV_STATE_VALID || !(m_attribute36 == value)) {
        m_attribute36 = value;
        notify(0xc0000007);
    }
}

void CGNavAppStub::setAttribute3408(const CGNavAppAttributeS &value)
{
    if (m_states[89] != NAV_STATE_VALID || !(m_attribute3408 == value)) {
        m_attribute3408 = value;
        notify(0xc000004e);
    }
}

void CGNavAppStub::setValue3404(const int &value)
{
    if (m_states[88] == NAV_STATE_VALID && m_value3404 == value)
        return;
    m_value3404 = value;
    notify(0xc000004c);
}

void CGNavAppStub::setValue3400(int value)
{
    if (m_states[87] == NAV_STATE_VALID && m_value3400 == value)
        return;
    m_value3400 = value;
    notify(0xc000004d);
}

void CGNavAppStub::setValue3396(int value)
{
    if (m_states[86] == NAV_STATE_VALID && m_value3396 == value)
        return;
    m_value3396 = value;
    notify(0xc000004f);
}

void CGNavAppStub::setValue3280(int value)
{
    if (m_states[83] == NAV_STATE_VALID && m_value3280 == value)
        return;
    m_value3280 = value;
    notify(0xc0000053);
}

void CGNavAppStub::setValue2324(int value)
{
    if (m_states[74] == NAV_STATE_VALID && m_value2324 == value)
        return;
    m_value2324 = value;
    notify(0xc0000041);
}

void CGNavAppStub::setValue2256(int value)
{
    if (m_states[70] == NAV_STATE_VALID && m_value2256 == value)
        return;
    m_value2256 = value;
    notify(0xc0000058);
}

void CGNavAppStub::setValue2252(int value)
{
    if (m_states[69] == NAV_STATE_VALID && m_value2252 == value)
        return;
    m_value2252 = value;
    notify(0xc000000e);
}

void CGNavAppStub::setValue2248(int value)
{
    if (m_states[68] == NAV_STATE_VALID && m_value2248 == value)
        return;
    m_value2248 = value;
    notify(0xc000000f);
}

void CGNavAppStub::setValue2240(int value)
{
    if (m_states[66] == NAV_STATE_VALID && m_value2240 == value)
        return;
    m_value2240 = value;
    notify(0xc000000b);
}

void CGNavAppStub::setValue1312(int value)
{
    if (m_states[60] == NAV_STATE_VALID && m_value1312 == value)
        return;
    m_value1312 = value;
    notify(0xc0000002);
}

void CGNavAppStub::setValue1308(int value)
{
    if (m_states[59] == NAV_STATE_VALID && m_value1308 == value)
        return;
    m_value1308 = value;
    notify(0xc0000001);
}

void CGNavAppStub::setValue760(int value)
{
    if (m_states[54] == NAV_STATE_VALID && m_value760 == value)
        return;
    m_value760 = value;
    notify(0xc0000037);
}

void CGNavAppStub::setValue664(int value)
{
    if (m_states[51] == NAV_STATE_VALID && m_value664 == value)
        return;
    m_value664 = value;
    notify(0xc0000039);
}

void CGNavAppStub::setValue660(const int &value)
{
    if (m_states[50] == NAV_STATE_VALID && m_value660 == value)
        return;
    m_value660 = value;
    notify(0xc000003a);
}

void CGNavAppStub::setValue556(int value)
{
    if (m_states[48] == NAV_STATE_VALID && m_value556 == value)
        return;
    m_value556 = value;
    notify(0xc0000034);
}

void CGNavAppStub::setValue552(int value)
{
    if (m_states[47] == NAV_STATE_VALID && m_value552 == value)
        return;
    m_value552 = value;
    notify(0xc0000030);
}

void CGNavAppStub::setValue548(int value)
{
    if (m_states[46] == NAV_STATE_VALID && m_value548 == value)
        return;
    m_value548 = value;
    notify(0xc000003b);
}

void CGNavAppStub::setValue544(int value)
{
    if (m_states[45] == NAV_STATE_VALID && m_value544 == value)
        return;
    m_value544 = value;
    notify(0xc0000035);
}

void CGNavAppStub::setValue540(int value)
{
    if (m_states[44] == NAV_STATE_VALID && m_value540 == value)
        return;
    m_value540 = value;
    notify(0xc0000032);
}

void CGNavAppStub::setValue536(int value)
{
    if (m_states[43] == NAV_STATE_VALID && m_value536 == value)
        return;
    m_value536 = value;
    notify(0xc000002f);
}

void CGNavAppStub::setValue500(const int &value)
{
    if (m_states[41] == NAV_STATE_VALID && m_value500 == value)
        return;
    m_value500 = value;
    notify(0xc000003c);
}

void CGNavAppStub::setValue324(int value)
{
    if (m_states[37] == NAV_STATE_VALID && m_value324 == value)
        return;
    m_value324 = value;
    notify(0xc0000042);
}

void CGNavAppStub::setValue320(int value)
{
    if (m_states[36] == NAV_STATE_VALID && m_value320 == value)
        return;
    m_value320 = value;
    notify(0xc0000043);
}

void CGNavAppStub::setValue316(int value)
{
    if (m_states[35] == NAV_STATE_VALID && m_value316 == value)
        return;
    m_value316 = value;
    notify(0xc0000044);
}

void CGNavAppStub::setValue312(int value)
{
    if (m_states[34] == NAV_STATE_VALID && m_value312 == value)
        return;
    m_value312 = value;
    notify(0xc000001a);
}

void CGNavAppStub::setValue216(int value)
{
    if (m_states[31] == NAV_STATE_VALID && m_value216 == value)
        return;
    m_value216 = value;
    notify(0xc0000028);
}

void CGNavAppStub::setValue212(int value)
{
    if (m_states[30] == NAV_STATE_VALID && m_value212 == value)
        return;
    m_value212 = value;
    notify(0xc0000025);
}

void CGNavAppStub::setValue208(const int &value)
{
    if (m_states[29] == NAV_STATE_VALID && m_value208 == value)
        return;
    m_value208 = value;
    notify(0xc0000027);
}

void CGNavAppStub::setValue204(const int &value)
{
    if (m_states[28] == NAV_STATE_VALID && m_value204 == value)
        return;
    m_value204 = value;
    notify(0xc0000026);
}

void CGNavAppStub::setValue200(int value)
{
    if (m_states[27] == NAV_STATE_VALID && m_value200 == value)
        return;
    m_value200 = value;
    notify(0xc000001e);
}

void CGNavAppStub::setValue196(int value)
{
    if (m_states[26] == NAV_STATE_VALID && m_value196 == value)
        return;
    m_value196 = value;
    notify(0xc000001b);
}

void CGNavAppStub::setValue192(int value)
{
    if (m_states[25] == NAV_STATE_VALID && m_value192 == value)
        return;
    m_value192 = value;
    notify(0xc0000014);
}

void CGNavAppStub::setValue180(const int &value)
{
    if (m_states[23] == NAV_STATE_VALID && m_value180 == value)
        return;
    m_value180 = value;
    notify(0xc0000016);
}

void CGNavAppStub::setValue172(int value)
{
    if (m_states[21] == NAV_STATE_VALID && m_value172 == value)
        return;
    m_value172 = value;
    notify(0xc0000020);
}

void CGNavAppStub::setValue168(int value)
{
    if (m_states[20] == NAV_STATE_VALID && m_value168 == value)
        return;
    m_value168 = value;
    notify(0xc0000021);
}

void CGNavAppStub::setValue164(int value)
{
    if (m_states[19] == NAV_STATE_VALID && m_value164 == value)
        return;
    m_value164 = value;
    notify(0xc0000012);
}

void CGNavAppStub::setValue160(int value)
{
    if (m_states[18] == NAV_STATE_VALID && m_value160 == value)
        return;
    m_value160 = value;
    notify(0xc0000051);
}

void CGNavAppStub::setValue156(int value)
{
    if (m_states[17] == NAV_STATE_VALID && m_value156 == value)
        return;
    m_value156 = value;
    notify(0xc0000050);
}

void CGNavAppStub::setValue152(int value)
{
    if (m_states[16] == NAV_STATE_VALID && m_value152 == value)
        return;
    m_value152 = value;
    notify(0xc0000019);
}

void CGNavAppStub::setValue148(int value)
{
    if (m_states[15] == NAV_STATE_VALID && m_value148 == value)
        return;
    m_value148 = value;
    notify(0xc0000018);
}

void CGNavAppStub::setValue92(const int &value)
{
    if (m_states[11] == NAV_STATE_VALID && m_value92 == value)
        return;
    m_value92 = value;
    notify(0xc000002a);
}

void CGNavAppStub::setValue88(const int &value)
{
    if (m_states[10] == NAV_STATE_VALID && m_value88 == value)
        return;
    m_value88 = value;
    notify(0xc000002c);
}

void CGNavAppStub::setValue84(int value)
{
    if (m_states[9] == NAV_STATE_VALID && m_value84 == value)
        return;
    m_value84 = value;
    notify(0xc000002d);
}

void CGNavAppStub::setValue80(const int &value)
{
    if (m_states[8] == NAV_STATE_VALID && m_value80 == value)
        return;
    m_value80 = value;
    notify(0xc000002b);
}

void CGNavAppStub::setValue76(int value)
{
    if (m_states[7] == NAV_STATE_VALID && m_value76 == value)
        return;
    m_value76 = value;
    notify(0xc0000000);
}

void CGNavAppStub::setValue72(int value)
{
    if (m_states[6] == NAV_STATE_VALID && m_value72 == value)
        return;
    m_value72 = value;
    notify(0xc000001f);
}

void CGNavAppStub::setValue8(int value)
{
    if (m_states[2] == NAV_STATE_VALID && m_value8 == value)
        return;
    m_value8 = value;
    notify(0xc0000022);
}

void CGNavAppStub::setValue4(const int &value)
{
    if (m_states[1] == NAV_STATE_VALID && m_value4 == value)
        return;
    m_value4 = value;
    notify(0xc0000024);
}

void CGNavAppStub::setValue0(int value)
{
    if (m_states[0] == NAV_STATE_VALID && m_value0 == value)
        return;
    m_value0 = value;
    notify(0xc0000023);
}
