/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: memcpy=0x08049910 */

#include "CSPHDABTunerEngineeringStub.h"

void CSPHDABTunerEngineeringStub::sendAttribute(unsigned id)
{
    int client;
    switch (id) {
    case 0xc000000c:
        m_states[0] = 2;
        client = findClient(id);
        if (client >= 0) {
            DABTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_0 = v0();
            send(client, msg);
        }
        break;
    case 0xc000000b:
        m_states[1] = 2;
        client = findClient(id);
        if (client >= 0) {
            DABTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_4 = v4();
            send(client, msg);
        }
        break;
    case 0xc000000d:
        m_states[2] = 2;
        client = findClient(id);
        if (client >= 0) {
            DABTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_16 = v16();
            send(client, msg);
        }
        break;
    case 0xc000000e:
        m_states[3] = 2;
        client = findClient(id);
        if (client >= 0) {
            DABTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_28 = v28();
            send(client, msg);
        }
        break;
    case 0xc000000f:
        m_states[4] = 2;
        client = findClient(id);
        if (client >= 0) {
            DABTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_29 = v29();
            send(client, msg);
        }
        break;
    case 0xc0000010:
        m_states[5] = 2;
        client = findClient(id);
        if (client >= 0) {
            DABTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_32 = v32();
            send(client, msg);
        }
        break;
    case 0xc0000011:
        m_states[6] = 2;
        client = findClient(id);
        if (client >= 0) {
            DABTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_36 = v36();
            send(client, msg);
        }
        break;
    case 0xc000000a:
        m_states[7] = 2;
        client = findClient(id);
        if (client >= 0) {
            DABTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_48 = v48();
            send(client, msg);
        }
        break;
    case 0xc0000012:
        m_states[8] = 2;
        client = findClient(id);
        if (client >= 0) {
            DABTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_56 = v56();
            send(client, msg);
        }
        break;
    case 0xc0000006:
        m_states[9] = 2;
        client = findClient(id);
        if (client >= 0) {
            DABTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_80 = v80();
            send(client, msg);
        }
        break;
    case 0xc0000007:
        m_states[10] = 2;
        client = findClient(id);
        if (client >= 0) {
            DABTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_84 = v84();
            send(client, msg);
        }
        break;
    case 0xc0000009:
        m_states[11] = 2;
        client = findClient(id);
        if (client >= 0) {
            DABTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_88 = v88();
            send(client, msg);
        }
        break;
    case 0xc0000008:
        m_states[12] = 2;
        client = findClient(id);
        if (client >= 0) {
            DABTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_92 = v92();
            send(client, msg);
        }
        break;
    case 0xc0000013:
        m_states[13] = 2;
        client = findClient(id);
        if (client >= 0) {
            DABTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_96 = v96();
            send(client, msg);
        }
        break;
    case 0xc0000005:
        m_states[14] = 2;
        client = findClient(id);
        if (client >= 0) {
            DABTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_100 = v100();
            send(client, msg);
        }
        break;
    case 0xc0000014:
        m_states[15] = 2;
        client = findClient(id);
        if (client >= 0) {
            DABTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_108 = v108();
            send(client, msg);
        }
        break;
    case 0xc0000015:
        m_states[16] = 2;
        client = findClient(id);
        if (client >= 0) {
            DABTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_112 = v112();
            send(client, msg);
        }
        break;
    case 0xc0000016:
        m_states[17] = 2;
        client = findClient(id);
        if (client >= 0) {
            DABTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_132 = v132();
            send(client, msg);
        }
        break;
    case 0xc0000017:
        m_states[18] = 2;
        client = findClient(id);
        if (client >= 0) {
            DABTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_156 = v156();
            send(client, msg);
        }
        break;
    case 0xc0000018:
        m_states[19] = 2;
        client = findClient(id);
        if (client >= 0) {
            DABTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_216 = v216();
            send(client, msg);
        }
        break;
    case 0xc0000000:
        m_states[20] = 2;
        client = findClient(id);
        if (client >= 0) {
            DABTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_218 = v218();
            send(client, msg);
        }
        break;
    case 0xc0000001:
        m_states[21] = 2;
        client = findClient(id);
        if (client >= 0) {
            DABTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_220 = v220();
            send(client, msg);
        }
        break;
    case 0xc0000002:
        m_states[22] = 2;
        client = findClient(id);
        if (client >= 0) {
            DABTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_224 = v224();
            send(client, msg);
        }
        break;
    case 0xc0000003:
        m_states[23] = 2;
        client = findClient(id);
        if (client >= 0) {
            DABTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_228 = v228();
            send(client, msg);
        }
        break;
    case 0xc0000004:
        m_states[24] = 2;
        client = findClient(id);
        if (client >= 0) {
            DABTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_232 = v232();
            send(client, msg);
        }
        break;
    case 0xc0000019:
        m_states[25] = 2;
        client = findClient(id);
        if (client >= 0) {
            DABTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_236 = v236();
            send(client, msg);
        }
        break;
    }
}
