/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface
#include "CHBNotificationMessage.h"

class CSGErrorMemoryCtrlClientProxy : public CHBProxyBase {
public:
    CSGErrorMemoryCtrlClientProxy(const char *key, const CHBChannel &channel);
    static CHBNotificationMessage *notificationMessage() __asm__("FUN_0902ef78");
    void postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener) __asm__("FUN_0902f194");
};

class CSGPersistencyAdminProxy : public CHBProxyBase {
public:
    CSGPersistencyAdminProxy(const char *key, const CHBChannel &channel);
    static CHBNotificationMessage *notificationMessage() __asm__("FUN_09030490");
    void postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener) __asm__("FUN_090308e8");
};
void CSGErrorMemoryCtrlClientProxy::postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener)
{
    CHBNotificationMessage *message = notificationMessage();
    CHBNotificationPayload &payload = message->m_payload;
    payload.m_proxy = this;
    payload.m_id = id;
    payload.m_type = type;
    payload.m_sequence = sequence;
    message->m_listener = listener;
    message->post();
}

void CSGPersistencyAdminProxy::postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener)
{
    CHBNotificationMessage *message = notificationMessage();
    CHBNotificationPayload &payload = message->m_payload;
    payload.m_proxy = this;
    payload.m_id = id;
    payload.m_type = type;
    payload.m_sequence = sequence;
    message->m_listener = listener;
    message->post();
}
