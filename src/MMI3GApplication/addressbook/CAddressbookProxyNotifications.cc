/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface
#include "CHBProxyBase.h"

struct CHBNotificationPayload {
    CHBProxyBase *m_proxy;
    unsigned m_type;
    unsigned m_id;
    int m_sequence;
};

class CHBNotificationMessage {
public:
    virtual ~CHBNotificationMessage();
    virtual void v2();
    virtual void post();

    CHBProxyListener *m_listener;
    int m_pad[3];
    CHBNotificationPayload m_payload;
};

class CSPHAddressbookProxy : public CHBProxyBase {
public:
    CSPHAddressbookProxy(const char *key, const CHBChannel &channel);
    static CHBNotificationMessage *notificationMessage() __asm__("FUN_09125838");
    void postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener) __asm__("FUN_09126238");
};
void CSPHAddressbookProxy::postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener)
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
