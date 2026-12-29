/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface
#include "CHBNotificationMessage.h"

class CSPHInfotainmentRecorderInternalProxy : public CHBProxyBase {
public:
    CSPHInfotainmentRecorderInternalProxy(const char *key, const CHBChannel &channel);
    static CHBNotificationMessage *notificationMessage() __asm__("FUN_0917fdbc");
    void postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener) __asm__("FUN_0917ff94");
};
void CSPHInfotainmentRecorderInternalProxy::postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener)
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
