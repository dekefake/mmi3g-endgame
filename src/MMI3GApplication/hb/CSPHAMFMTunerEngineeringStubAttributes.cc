/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 memcpy=0x08049910 */

#include "CSPHAMFMTunerEngineeringStub.h"

void CSPHAMFMTunerEngineeringStub::sendAttribute(unsigned id)
{
    int client;
    switch (id) {
    case 0xc000000b:
        m_states[0] = 2;
        client = findClient(id);
        if (client >= 0) {
            AMFMTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_0 = v0();
            send(client, msg);
        }
        break;
    case 0xc0000005:
        m_states[1] = 2;
        client = findClient(id);
        if (client >= 0) {
            AMFMTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_4 = v4();
            send(client, msg);
        }
        break;
    case 0xc0000006:
        m_states[2] = 2;
        client = findClient(id);
        if (client >= 0) {
            AMFMTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_16 = v16();
            send(client, msg);
        }
        break;
    case 0xc0000007:
        m_states[3] = 2;
        client = findClient(id);
        if (client >= 0) {
            AMFMTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_60 = v60();
            send(client, msg);
        }
        break;
    case 0xc0000008:
        m_states[4] = 2;
        client = findClient(id);
        if (client >= 0) {
            AMFMTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_72 = v72();
            send(client, msg);
        }
        break;
    case 0xc0000009:
        m_states[5] = 2;
        client = findClient(id);
        if (client >= 0) {
            AMFMTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_100 = v100();
            send(client, msg);
        }
        break;
    case 0xc000000a:
        m_states[6] = 2;
        client = findClient(id);
        if (client >= 0) {
            AMFMTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_140 = v140();
            send(client, msg);
        }
        break;
    case 0xc000000c:
        m_states[7] = 2;
        client = findClient(id);
        if (client >= 0) {
            AMFMTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_156 = v156();
            send(client, msg);
        }
        break;
    case 0xc000000d:
        m_states[8] = 2;
        client = findClient(id);
        if (client >= 0) {
            AMFMTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_160 = v160();
            send(client, msg);
        }
        break;
    case 0xc000000e:
        m_states[9] = 2;
        client = findClient(id);
        if (client >= 0) {
            AMFMTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_176 = v176();
            send(client, msg);
        }
        break;
    case 0xc0000000:
        m_states[10] = 2;
        client = findClient(id);
        if (client >= 0) {
            AMFMTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_180 = v180();
            send(client, msg);
        }
        break;
    case 0xc0000001:
        m_states[11] = 2;
        client = findClient(id);
        if (client >= 0) {
            AMFMTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_184 = v184();
            send(client, msg);
        }
        break;
    case 0xc0000002:
        m_states[12] = 2;
        client = findClient(id);
        if (client >= 0) {
            AMFMTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_188 = v188();
            send(client, msg);
        }
        break;
    case 0xc0000003:
        m_states[13] = 2;
        client = findClient(id);
        if (client >= 0) {
            AMFMTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_192 = v192();
            send(client, msg);
        }
        break;
    case 0xc0000004:
        m_states[14] = 2;
        client = findClient(id);
        if (client >= 0) {
            AMFMTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_196 = v196();
            send(client, msg);
        }
        break;
    case 0xc000000f:
        m_states[15] = 2;
        client = findClient(id);
        if (client >= 0) {
            AMFMTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_200 = v200();
            send(client, msg);
        }
        break;
    case 0xc0000010:
        m_states[16] = 2;
        client = findClient(id);
        if (client >= 0) {
            AMFMTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_216 = v216();
            send(client, msg);
        }
        break;
    case 0xc0000011:
        m_states[17] = 2;
        client = findClient(id);
        if (client >= 0) {
            AMFMTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_220 = v220();
            send(client, msg);
        }
        break;
    case 0xc0000012:
        m_states[18] = 2;
        client = findClient(id);
        if (client >= 0) {
            AMFMTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_248 = v248();
            send(client, msg);
        }
        break;
    case 0xc0000013:
        m_states[19] = 2;
        client = findClient(id);
        if (client >= 0) {
            AMFMTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_252 = v252();
            send(client, msg);
        }
        break;
    case 0xc0000014:
        m_states[20] = 2;
        client = findClient(id);
        if (client >= 0) {
            AMFMTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_292 = v292();
            send(client, msg);
        }
        break;
    case 0xc0000015:
        m_states[21] = 2;
        client = findClient(id);
        if (client >= 0) {
            AMFMTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_304 = v304();
            send(client, msg);
        }
        break;
    case 0xc0000016:
        m_states[22] = 2;
        client = findClient(id);
        if (client >= 0) {
            AMFMTunerEngineeringStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_308 = v308();
            send(client, msg);
        }
        break;
    }
}
