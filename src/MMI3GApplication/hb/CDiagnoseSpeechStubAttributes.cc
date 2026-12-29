/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CDiagnoseSpeechStub.h"

void CDiagnoseSpeechStub::sendAttribute(unsigned id)
{
    int client;
    switch (id) {
    case 0xc0000000:
        m_states[0] = 2;
        client = findClient(id);
        if (client >= 0) {
            DiagnoseSpeechStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_0 = v0();
            send(client, msg);
        }
        break;
    case 0xc0000001:
        m_states[1] = 2;
        client = findClient(id);
        if (client >= 0) {
            DiagnoseSpeechStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_4 = v4();
            send(client, msg);
        }
        break;
    case 0xc0000002:
        m_states[2] = 2;
        client = findClient(id);
        if (client >= 0) {
            DiagnoseSpeechStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_8 = v8();
            send(client, msg);
        }
        break;
    case 0xc0000003:
        m_states[3] = 2;
        client = findClient(id);
        if (client >= 0) {
            DiagnoseSpeechStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_12 = v12();
            send(client, msg);
        }
        break;
    case 0xc000000c:
        m_states[4] = 2;
        client = findClient(id);
        if (client >= 0) {
            DiagnoseSpeechStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_28 = v28();
            send(client, msg);
        }
        break;
    case 0xc0000004:
        m_states[5] = 2;
        client = findClient(id);
        if (client >= 0) {
            DiagnoseSpeechStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_32 = v32();
            send(client, msg);
        }
        break;
    case 0xc0000005:
        m_states[6] = 2;
        client = findClient(id);
        if (client >= 0) {
            DiagnoseSpeechStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_36 = v36();
            send(client, msg);
        }
        break;
    case 0xc0000006:
        m_states[7] = 2;
        client = findClient(id);
        if (client >= 0) {
            DiagnoseSpeechStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_40 = v40();
            send(client, msg);
        }
        break;
    case 0xc0000007:
        m_states[8] = 2;
        client = findClient(id);
        if (client >= 0) {
            DiagnoseSpeechStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_56 = v56();
            send(client, msg);
        }
        break;
    case 0xc0000008:
        m_states[9] = 2;
        client = findClient(id);
        if (client >= 0) {
            DiagnoseSpeechStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_60 = v60();
            send(client, msg);
        }
        break;
    case 0xc0000009:
        m_states[10] = 2;
        client = findClient(id);
        if (client >= 0) {
            DiagnoseSpeechStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_76 = v76();
            send(client, msg);
        }
        break;
    case 0xc000000a:
        m_states[11] = 2;
        client = findClient(id);
        if (client >= 0) {
            DiagnoseSpeechStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_78 = v78();
            send(client, msg);
        }
        break;
    case 0xc000000b:
        m_states[12] = 2;
        client = findClient(id);
        if (client >= 0) {
            DiagnoseSpeechStubMsg *msg = createMessage(m_clients.at(client));
            msg->attributes().m_80 = v80();
            send(client, msg);
        }
        break;
    }
}

void CDiagnoseSpeechStub::set56(const CHBString &value)
{
    if (m_states[8] != 2 || !(m_attributes.m_56 == value)) {
        m_attributes.m_56 = value;
        sendAttribute(0xc0000007);
    }
}

void CDiagnoseSpeechStub::set36(const CHBString &value)
{
    if (m_states[6] != 2 || !(m_attributes.m_36 == value)) {
        m_attributes.m_36 = value;
        sendAttribute(0xc0000005);
    }
}

void CDiagnoseSpeechStub::set32(const CHBString &value)
{
    if (m_states[5] != 2 || !(m_attributes.m_32 == value)) {
        m_attributes.m_32 = value;
        sendAttribute(0xc0000004);
    }
}

void CDiagnoseSpeechStub::set28(const CHBString &value)
{
    if (m_states[4] != 2 || !(m_attributes.m_28 == value)) {
        m_attributes.m_28 = value;
        sendAttribute(0xc000000c);
    }
}
