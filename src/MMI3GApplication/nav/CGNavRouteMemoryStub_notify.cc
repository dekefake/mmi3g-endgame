/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CGNavRouteMemoryImpl.h"

void CGNavRouteMemoryStub::notify(unsigned id)
{
    int client;
    switch (id) {
    case 0xc0000002: {
        m_capacityState = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavRouteMemoryMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setCapacity(m_capacity);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000004: {
        m_isOperableState = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavRouteMemoryMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setIsOperable(m_isOperable);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000003: {
        m_isPersistentState = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavRouteMemoryMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setIsPersistent(m_isPersistent);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000000: {
        m_routeInfosState = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavRouteMemoryMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setRouteInfos(m_routeInfos);
            sendAttribute(client, msg);
        }
        break;
    }
    case 0xc0000001: {
        m_sizeState = NAV_STATE_VALID;
        client = findClient(id);
        if (client >= 0) {
            CGNavRouteMemoryMessage *msg = createMessage(m_clients.at(client));
            msg->m_data.setSize(m_size);
            sendAttribute(client, msg);
        }
        break;
    }
    }
}

void CGNavRouteMemoryStub::setSize(int value)
{
    if (m_sizeState == NAV_STATE_VALID && m_size == value)
        return;
    m_size = value;
    notify(0xc0000001);
}

void CGNavRouteMemoryStub::setIsPersistent(int value)
{
    if (m_isPersistentState == NAV_STATE_VALID && m_isPersistent == value)
        return;
    m_isPersistent = value;
    notify(0xc0000003);
}

void CGNavRouteMemoryStub::setIsOperable(int value)
{
    if (m_isOperableState == NAV_STATE_VALID && m_isOperable == value)
        return;
    m_isOperable = value;
    notify(0xc0000004);
}

void CGNavRouteMemoryStub::setCapacity(int value)
{
    if (m_capacityState == NAV_STATE_VALID && m_capacity == value)
        return;
    m_capacity = value;
    notify(0xc0000002);
}
