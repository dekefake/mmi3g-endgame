/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fcheck-new -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/mapviewer */
/* asmtree-syms: _Znwj=0x0807e738 _ZN12CGMap2DReplyC1ERK10CHBProcessij=0x08d2d5c0 */
#include "CGMap2DMessage.h"

class CGMap2DStub : public CHBStubBase {
public:
    CGMap2DStub();
    enum { NumberOfAttributes = 14 };

    void sendDragPosition(const CGMap2DPosition &position) __asm__("FUN_08d2969c");
    void setRestrictions(const CGMap2DRestrictionList &value) __asm__("FUN_08d2a310");
    void setHighlighted(const CGMap2DSelection &value) __asm__("FUN_08d2a370");
    void setSelection(const CGMap2DSelection &value) __asm__("FUN_08d2a46c");
    void setPois(const CGMap2DPoiList &value) __asm__("FUN_08d2a4cc");
    void setStatus(const CGMap2DStatus &value) __asm__("FUN_08d2a71c");
    void setSelectedId(int value) __asm__("FUN_08d2a430");
    void setWindowZoomState(int value) __asm__("FUN_08d2a59c");
    void setZoomState(const int &value) __asm__("FUN_08d2a5d8");
    void setVisibility(int value) __asm__("FUN_08d2a618");
    void setViewMode(int value) __asm__("FUN_08d2a654");
    void setRotation(short value) __asm__("FUN_08d2a690");
    void setScale(float value) __asm__("FUN_08d2a6cc");
    void sendAttribute(unsigned id) __asm__("FUN_08d29e64");
    void setRoutes(const CGMap2DRouteList &routes) __asm__("FUN_08d2a3d0");
    void setCenter(const CGMap2DPosition &center) __asm__("FUN_08d2a52c");

private:
    CGMap2DReply *newMessage(const CHBStubClient &client) __asm__("FUN_08d28ca4");
    const float &scale() const { return m_attributes.m_scale; }
    const short &rotation() const { return m_attributes.m_rotation; }
    const int &viewMode() const { return m_attributes.m_viewMode; }
    const int &visibility() const { return m_attributes.m_visibility; }
    const int &zoomState() const { return m_attributes.m_zoomState; }
    const int &windowZoomState() const { return m_attributes.m_windowZoomState; }
    const CGMap2DPosition &center() const { return m_attributes.m_center; }
    const CGMap2DPoiList &pois() const { return m_attributes.m_pois; }
    const CGMap2DSelection &selection() const { return m_attributes.m_selection; }
    const int &selectedId() const { return m_attributes.m_selectedId; }
    const CGMap2DRouteList &routes() const { return m_attributes.m_routes; }
    const CGMap2DStatus &status() const { return m_attributes.m_status; }
    const CGMap2DSelection &highlighted() const { return m_attributes.m_highlighted; }
    const CGMap2DRestrictionList &restrictions() const { return m_attributes.m_restrictions; }
    void send(int client, CGMap2DReply *message) { CHBStubBase::sendAttribute(client, message); }

    CGMap2DAttributes m_attributes;
    int m_states[NumberOfAttributes];
};

void CGMap2DStub::sendDragPosition(const CGMap2DPosition &position)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGMap2DReply *message = new CGMap2DReply(receiver, CHBStubMessage::Response, 0x80000002);
        message->m_payload.m_dragPosition = position;
        sendResponse(client, message);
    }
}

void CGMap2DStub::sendAttribute(unsigned id)
{
    int client;
    switch (id) {
    case 0xc0000000:
        m_states[0] = 2;
        client = findClient(id);
        if (client >= 0) {
            CGMap2DReply *message = newMessage(m_clients.at(client));
            message->attributes().m_scale = scale();
            send(client, message);
        }
        break;
    case 0xc0000001:
        m_states[1] = 2;
        client = findClient(id);
        if (client >= 0) {
            CGMap2DReply *message = newMessage(m_clients.at(client));
            message->attributes().m_rotation = rotation();
            send(client, message);
        }
        break;
    case 0xc0000002:
        m_states[2] = 2;
        client = findClient(id);
        if (client >= 0) {
            CGMap2DReply *message = newMessage(m_clients.at(client));
            message->attributes().m_viewMode = viewMode();
            send(client, message);
        }
        break;
    case 0xc0000003:
        m_states[3] = 2;
        client = findClient(id);
        if (client >= 0) {
            CGMap2DReply *message = newMessage(m_clients.at(client));
            message->attributes().m_visibility = visibility();
            send(client, message);
        }
        break;
    case 0xc0000004:
        m_states[4] = 2;
        client = findClient(id);
        if (client >= 0) {
            CGMap2DReply *message = newMessage(m_clients.at(client));
            message->attributes().m_zoomState = zoomState();
            send(client, message);
        }
        break;
    case 0xc0000005:
        m_states[5] = 2;
        client = findClient(id);
        if (client >= 0) {
            CGMap2DReply *message = newMessage(m_clients.at(client));
            message->attributes().m_windowZoomState = windowZoomState();
            send(client, message);
        }
        break;
    case 0xc0000006:
        m_states[6] = 2;
        client = findClient(id);
        if (client >= 0) {
            CGMap2DReply *message = newMessage(m_clients.at(client));
            message->attributes().m_center = center();
            send(client, message);
        }
        break;
    case 0xc0000007:
        m_states[7] = 2;
        client = findClient(id);
        if (client >= 0) {
            CGMap2DReply *message = newMessage(m_clients.at(client));
            message->attributes().m_pois = pois();
            send(client, message);
        }
        break;
    case 0xc0000008:
        m_states[8] = 2;
        client = findClient(id);
        if (client >= 0) {
            CGMap2DReply *message = newMessage(m_clients.at(client));
            message->attributes().m_selection = selection();
            send(client, message);
        }
        break;
    case 0xc0000009:
        m_states[9] = 2;
        client = findClient(id);
        if (client >= 0) {
            CGMap2DReply *message = newMessage(m_clients.at(client));
            message->attributes().m_selectedId = selectedId();
            send(client, message);
        }
        break;
    case 0xc000000a:
        m_states[10] = 2;
        client = findClient(id);
        if (client >= 0) {
            CGMap2DReply *message = newMessage(m_clients.at(client));
            message->attributes().m_routes = routes();
            send(client, message);
        }
        break;
    case 0xc000000b:
        m_states[11] = 2;
        client = findClient(id);
        if (client >= 0) {
            CGMap2DReply *message = newMessage(m_clients.at(client));
            message->attributes().m_status = status();
            send(client, message);
        }
        break;
    case 0xc000000c:
        m_states[12] = 2;
        client = findClient(id);
        if (client >= 0) {
            CGMap2DReply *message = newMessage(m_clients.at(client));
            message->attributes().m_highlighted = highlighted();
            send(client, message);
        }
        break;
    case 0xc000000d:
        m_states[13] = 2;
        client = findClient(id);
        if (client >= 0) {
            CGMap2DReply *message = newMessage(m_clients.at(client));
            message->attributes().m_restrictions = restrictions();
            send(client, message);
        }
        break;
    }
}

void CGMap2DStub::setRoutes(const CGMap2DRouteList &routes)
{
    if (m_states[10] != 2 || !(m_attributes.m_routes == routes)) {
        m_attributes.m_routes = routes;
        sendAttribute(0xc000000a);
    }
}

void CGMap2DStub::setCenter(const CGMap2DPosition &center)
{
    if (m_states[6] != 2 || !(m_attributes.m_center == center)) {
        m_attributes.m_center = center;
        sendAttribute(0xc0000006);
    }
}

void CGMap2DStub::setRestrictions(const CGMap2DRestrictionList &value)
{
    if (m_states[13] != 2 || !(m_attributes.m_restrictions == value)) {
        m_attributes.m_restrictions = value;
        sendAttribute(0xc000000d);
    }
}

void CGMap2DStub::setHighlighted(const CGMap2DSelection &value)
{
    if (m_states[12] != 2 || !(m_attributes.m_highlighted == value)) {
        m_attributes.m_highlighted = value;
        sendAttribute(0xc000000c);
    }
}

void CGMap2DStub::setSelection(const CGMap2DSelection &value)
{
    if (m_states[8] != 2 || !(m_attributes.m_selection == value)) {
        m_attributes.m_selection = value;
        sendAttribute(0xc0000008);
    }
}

void CGMap2DStub::setPois(const CGMap2DPoiList &value)
{
    if (m_states[7] != 2 || !(m_attributes.m_pois == value)) {
        m_attributes.m_pois = value;
        sendAttribute(0xc0000007);
    }
}

void CGMap2DStub::setStatus(const CGMap2DStatus &value)
{
    if (m_states[11] != 2 || !(m_attributes.m_status == value)) {
        m_attributes.m_status = value;
        sendAttribute(0xc000000b);
    }
}

void CGMap2DStub::setSelectedId(int value)
{
    if (m_states[9] == 2 && m_attributes.m_selectedId == value)
        return;
    m_attributes.m_selectedId = value;
    sendAttribute(0xc0000009);
}

void CGMap2DStub::setWindowZoomState(int value)
{
    if (m_states[5] == 2 && m_attributes.m_windowZoomState == value)
        return;
    m_attributes.m_windowZoomState = value;
    sendAttribute(0xc0000005);
}

void CGMap2DStub::setZoomState(const int &value)
{
    if (m_states[4] == 2 && m_attributes.m_zoomState == value)
        return;
    m_attributes.m_zoomState = value;
    sendAttribute(0xc0000004);
}

void CGMap2DStub::setVisibility(int value)
{
    if (m_states[3] == 2 && m_attributes.m_visibility == value)
        return;
    m_attributes.m_visibility = value;
    sendAttribute(0xc0000003);
}

void CGMap2DStub::setViewMode(int value)
{
    if (m_states[2] == 2 && m_attributes.m_viewMode == value)
        return;
    m_attributes.m_viewMode = value;
    sendAttribute(0xc0000002);
}

void CGMap2DStub::setRotation(short value)
{
    if (m_states[1] == 2 && m_attributes.m_rotation == value)
        return;
    m_attributes.m_rotation = value;
    sendAttribute(0xc0000001);
}

void CGMap2DStub::setScale(float value)
{
    if (m_states[0] == 2 && m_attributes.m_scale == value)
        return;
    m_attributes.m_scale = value;
    sendAttribute(0xc0000000);
}
