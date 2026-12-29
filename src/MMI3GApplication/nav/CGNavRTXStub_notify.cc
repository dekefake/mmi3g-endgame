/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGNavRTXStub.h"

void CGNavRTXStub::notify(unsigned id)
{
    int client;
    switch (id) {
    case 0xc0000006: {
        m_states[0] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavRTXMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue0(m_data.m_value0);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000007: {
        m_states[1] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavRTXMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue4(m_data.m_value4);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000004: {
        m_states[2] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavRTXMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue8(m_data.m_value8);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000008: {
        m_states[3] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavRTXMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue12(m_data.m_value12);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000003: {
        m_states[4] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavRTXMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue16(m_data.m_value16);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000000: {
        m_states[5] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavRTXMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute20(m_data.m_attribute20);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000009: {
        m_states[6] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavRTXMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue756(m_data.m_value756);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000001: {
        m_states[7] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavRTXMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setAttribute760(m_data.m_attribute760);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000005: {
        m_states[8] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavRTXMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue852(m_data.m_value852);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000002: {
        m_states[9] = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavRTXMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setValue856(m_data.m_value856);
            sendAttribute(client, msg);
        }
        break;
    }
    }
}

void CGNavRTXStub::setValue856(const int &value)
{
    if (m_states[9] == NAV_STATE_VALID && m_data.m_value856 == value)
        return;
    m_data.m_value856 = value;
    notify(0xc0000002);
}

void CGNavRTXStub::setValue756(int value)
{
    if (m_states[6] == NAV_STATE_VALID && m_data.m_value756 == value)
        return;
    m_data.m_value756 = value;
    notify(0xc0000009);
}

void CGNavRTXStub::setValue16(int value)
{
    if (m_states[4] == NAV_STATE_VALID && m_data.m_value16 == value)
        return;
    m_data.m_value16 = value;
    notify(0xc0000003);
}

void CGNavRTXStub::setValue12(int value)
{
    if (m_states[3] == NAV_STATE_VALID && m_data.m_value12 == value)
        return;
    m_data.m_value12 = value;
    notify(0xc0000008);
}

void CGNavRTXStub::setValue8(int value)
{
    if (m_states[2] == NAV_STATE_VALID && m_data.m_value8 == value)
        return;
    m_data.m_value8 = value;
    notify(0xc0000004);
}

void CGNavRTXStub::setValue4(const int &value)
{
    if (m_states[1] == NAV_STATE_VALID && m_data.m_value4 == value)
        return;
    m_data.m_value4 = value;
    notify(0xc0000007);
}

void CGNavRTXStub::setValue0(const int &value)
{
    if (m_states[0] == NAV_STATE_VALID && m_data.m_value0 == value)
        return;
    m_data.m_value0 = value;
    notify(0xc0000006);
}
