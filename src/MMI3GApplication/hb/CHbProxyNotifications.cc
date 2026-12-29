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

class CSPHConManProxy : public CHBProxyBase {
public:
    CSPHConManProxy(const char *key, const CHBChannel &channel);
    static CHBNotificationMessage *notificationMessage() __asm__("FUN_0916751c");
    void postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener) __asm__("FUN_09167744");
};

class CSPHInfotainmentRecorderProxy : public CHBProxyBase {
public:
    CSPHInfotainmentRecorderProxy(const char *key, const CHBChannel &channel);
    static CHBNotificationMessage *notificationMessage() __asm__("FUN_0917e374");
    void postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener) __asm__("FUN_0917e8d8");
};

class CSPHIOControllerProxy : public CHBProxyBase {
public:
    CSPHIOControllerProxy(const char *key, const CHBChannel &channel);
    static CHBNotificationMessage *notificationMessage() __asm__("FUN_091813f0");
    void postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener) __asm__("FUN_09181508");
};

class CSPHObexAuthenticationProxy : public CHBProxyBase {
public:
    CSPHObexAuthenticationProxy(const char *key, const CHBChannel &channel);
    static CHBNotificationMessage *notificationMessage() __asm__("FUN_091971d4");
    void postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener) __asm__("FUN_09197468");
};

class CSPHPhonoConvProxy : public CHBProxyBase {
public:
    CSPHPhonoConvProxy(const char *key, const CHBChannel &channel);
    static CHBNotificationMessage *notificationMessage() __asm__("FUN_09198714");
    void postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener) __asm__("FUN_091989b4");
};

class CSPHPowerManagementProxy : public CHBProxyBase {
public:
    CSPHPowerManagementProxy(const char *key, const CHBChannel &channel);
    static CHBNotificationMessage *notificationMessage() __asm__("FUN_0919d314");
    void postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener) __asm__("FUN_0919d594");
};

class CSPHProfileManagerProxy : public CHBProxyBase {
public:
    CSPHProfileManagerProxy(const char *key, const CHBChannel &channel);
    static CHBNotificationMessage *notificationMessage() __asm__("FUN_091a0208");
    void postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener) __asm__("FUN_091a066c");
};

class CSPHSSSProxy : public CHBProxyBase {
public:
    CSPHSSSProxy(const char *key, const CHBChannel &channel);
    static CHBNotificationMessage *notificationMessage() __asm__("FUN_091b025c");
    void postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener) __asm__("FUN_091b0400");
};

class CSPHTelephonyStatesProxy : public CHBProxyBase {
public:
    CSPHTelephonyStatesProxy(const char *key, const CHBChannel &channel);
    static CHBNotificationMessage *notificationMessage() __asm__("FUN_091b72d4");
    void postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener) __asm__("FUN_091b7484");
};

class CSPProfileManagerProxy : public CHBProxyBase {
public:
    CSPProfileManagerProxy(const char *key, const CHBChannel &channel);
    static CHBNotificationMessage *notificationMessage() __asm__("FUN_091cd608");
    void postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener) __asm__("FUN_091cd8b0");
};

class CSPProfMgrAdbProxy : public CHBProxyBase {
public:
    CSPProfMgrAdbProxy(const char *key, const CHBChannel &channel);
    static CHBNotificationMessage *notificationMessage() __asm__("FUN_091cfc8c");
    void postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener) __asm__("FUN_091cff54");
};

class CSPProfMgrEngineeringProxy : public CHBProxyBase {
public:
    CSPProfMgrEngineeringProxy(const char *key, const CHBChannel &channel);
    static CHBNotificationMessage *notificationMessage() __asm__("FUN_091d2c78");
    void postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener) __asm__("FUN_091d2e9c");
};
void CSPHConManProxy::postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener)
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

void CSPHInfotainmentRecorderProxy::postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener)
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

void CSPHIOControllerProxy::postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener)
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

void CSPHObexAuthenticationProxy::postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener)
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

void CSPHPhonoConvProxy::postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener)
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

void CSPHPowerManagementProxy::postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener)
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

void CSPHProfileManagerProxy::postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener)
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

void CSPHSSSProxy::postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener)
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

void CSPHTelephonyStatesProxy::postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener)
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

void CSPProfileManagerProxy::postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener)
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

void CSPProfMgrAdbProxy::postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener)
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

void CSPProfMgrEngineeringProxy::postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener)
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
