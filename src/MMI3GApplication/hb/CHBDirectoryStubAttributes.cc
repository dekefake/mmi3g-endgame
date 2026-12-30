/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: memcpy=0x08049910 */

#include "CHBDirectoryStub.h"

void CHBDirectoryStub::sendAttribute(unsigned id)
{
    int client;
    switch (id) {
    case 0xc0000011: {
        m_states[0] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_0 = v0();
            send(client, msg);
        }
        break;
    }
    case 0xc0000010: {
        m_states[1] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_4 = v4();
            send(client, msg);
        }
        break;
    }
    case 0xc000000f: {
        m_states[2] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_8 = v8();
            send(client, msg);
        }
        break;
    }
    case 0xc000000e: {
        m_states[3] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_12 = v12();
            send(client, msg);
        }
        break;
    }
    case 0xc0000014: {
        m_states[4] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_16 = v16();
            send(client, msg);
        }
        break;
    }
    case 0xc0000013: {
        m_states[5] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_20 = v20();
            send(client, msg);
        }
        break;
    }
    case 0xc0000012: {
        m_states[6] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_24 = v24();
            send(client, msg);
        }
        break;
    }
    case 0xc0000016: {
        m_states[7] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_28 = v28();
            send(client, msg);
        }
        break;
    }
    case 0xc0000004: {
        m_states[8] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_52 = v52();
            send(client, msg);
        }
        break;
    }
    case 0xc000000c: {
        m_states[9] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_76 = v76();
            send(client, msg);
        }
        break;
    }
    case 0xc0000000: {
        m_states[10] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_80 = v80();
            send(client, msg);
        }
        break;
    }
    case 0xc0000007: {
        m_states[11] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_84 = v84();
            send(client, msg);
        }
        break;
    }
    case 0xc0000005: {
        m_states[12] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_88 = v88();
            send(client, msg);
        }
        break;
    }
    case 0xc0000015: {
        m_states[13] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_228 = v228();
            send(client, msg);
        }
        break;
    }
    case 0xc0000003: {
        m_states[14] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_236 = v236();
            send(client, msg);
        }
        break;
    }
    case 0xc0000006: {
        m_states[15] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_240 = v240();
            send(client, msg);
        }
        break;
    }
    case 0xc000000b: {
        m_states[16] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_244 = v244();
            send(client, msg);
        }
        break;
    }
    case 0xc0000008: {
        m_states[17] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_248 = v248();
            send(client, msg);
        }
        break;
    }
    case 0xc0000001: {
        m_states[18] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_312 = v312();
            send(client, msg);
        }
        break;
    }
    case 0xc000000a: {
        m_states[19] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_316 = v316();
            send(client, msg);
        }
        break;
    }
    case 0xc0000002: {
        m_states[20] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_320 = v320();
            send(client, msg);
        }
        break;
    }
    case 0xc0000009: {
        m_states[21] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_324 = v324();
            send(client, msg);
        }
        break;
    }
    case 0xc000001f: {
        m_states[22] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_332 = v332();
            send(client, msg);
        }
        break;
    }
    case 0xc0000020: {
        m_states[23] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_364 = v364();
            send(client, msg);
        }
        break;
    }
    case 0xc0000021: {
        m_states[24] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_396 = v396();
            send(client, msg);
        }
        break;
    }
    case 0xc0000018: {
        m_states[25] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_532 = v532();
            send(client, msg);
        }
        break;
    }
    case 0xc000001d: {
        m_states[26] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_552 = v552();
            send(client, msg);
        }
        break;
    }
    case 0xc0000017: {
        m_states[27] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_556 = v556();
            send(client, msg);
        }
        break;
    }
    case 0xc000000d: {
        m_states[28] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_576 = v576();
            send(client, msg);
        }
        break;
    }
    case 0xc0000019: {
        m_states[29] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_680 = v680();
            send(client, msg);
        }
        break;
    }
    case 0xc000001a: {
        m_states[30] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_684 = v684();
            send(client, msg);
        }
        break;
    }
    case 0xc000001b: {
        m_states[31] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_688 = v688();
            send(client, msg);
        }
        break;
    }
    case 0xc000001c: {
        m_states[32] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_704 = v704();
            send(client, msg);
        }
        break;
    }
    case 0xc000001e: {
        m_states[33] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_708 = v708();
            send(client, msg);
        }
        break;
    }
    case 0xc0000022: {
        m_states[34] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_712 = v712();
            send(client, msg);
        }
        break;
    }
    case 0xc0000023: {
        m_states[35] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_728 = v728();
            send(client, msg);
        }
        break;
    }
    case 0xc0000024: {
        m_states[36] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_732 = v732();
            send(client, msg);
        }
        break;
    }
    case 0xc0000025: {
        m_states[37] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_764 = v764();
            send(client, msg);
        }
        break;
    }
    case 0xc0000026: {
        m_states[38] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_904 = v904();
            send(client, msg);
        }
        break;
    }
    case 0xc0000027: {
        m_states[39] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_908 = v908();
            send(client, msg);
        }
        break;
    }
    case 0xc0000028: {
        m_states[40] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_1048 = v1048();
            send(client, msg);
        }
        break;
    }
    case 0xc0000029: {
        m_states[41] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_1052 = v1052();
            send(client, msg);
        }
        break;
    }
    case 0xc000002a: {
        m_states[42] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_1136 = v1136();
            send(client, msg);
        }
        break;
    }
    case 0xc000002b: {
        m_states[43] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_1300 = v1300();
            send(client, msg);
        }
        break;
    }
    case 0xc000002c: {
        m_states[44] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_1304 = v1304();
            send(client, msg);
        }
        break;
    }
    case 0xc000002d: {
        m_states[45] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_1320 = v1320();
            send(client, msg);
        }
        break;
    }
    case 0xc000002e: {
        m_states[46] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_1324 = v1324();
            send(client, msg);
        }
        break;
    }
    case 0xc000002f: {
        m_states[47] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_1344 = v1344();
            send(client, msg);
        }
        break;
    }
    case 0xc0000030: {
        m_states[48] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_1380 = v1380();
            send(client, msg);
        }
        break;
    }
    case 0xc0000031: {
        m_states[49] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_1384 = v1384();
            send(client, msg);
        }
        break;
    }
    case 0xc0000032: {
        m_states[50] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_1388 = v1388();
            send(client, msg);
        }
        break;
    }
    case 0xc0000033: {
        m_states[51] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_1392 = v1392();
            send(client, msg);
        }
        break;
    }
    case 0xc0000034: {
        m_states[52] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_1408 = v1408();
            send(client, msg);
        }
        break;
    }
    case 0xc0000035: {
        m_states[53] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_1424 = v1424();
            send(client, msg);
        }
        break;
    }
    case 0xc0000036: {
        m_states[54] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_1428 = v1428();
            send(client, msg);
        }
        break;
    }
    case 0xc0000037: {
        m_states[55] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_1432 = v1432();
            send(client, msg);
        }
        break;
    }
    case 0xc0000038: {
        m_states[56] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_1488 = v1488();
            send(client, msg);
        }
        break;
    }
    case 0xc0000039: {
        m_states[57] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_1504 = v1504();
            send(client, msg);
        }
        break;
    }
    case 0xc000003a: {
        m_states[58] = 2;
        client = findClient(id);
        if (client >= 0) {
            DirectoryStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_1508 = v1508();
            send(client, msg);
        }
        break;
    }
    }
}
