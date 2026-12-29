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

class CSPHMediaProxy : public CHBProxyBase {
public:
    CSPHMediaProxy(const char *key, const CHBChannel &channel);
    static CHBNotificationMessage *notificationMessage() __asm__("FUN_091854d8");
    void postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener) __asm__("FUN_09185d6c");
};

class CSPHMediaDiagnosisProxy : public CHBProxyBase {
public:
    CSPHMediaDiagnosisProxy(const char *key, const CHBChannel &channel);
    static CHBNotificationMessage *notificationMessage() __asm__("FUN_09188ccc");
    void postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener) __asm__("FUN_09188f5c");
};

class CSPHMediaDblCtrlProxy : public CHBProxyBase {
public:
    CSPHMediaDblCtrlProxy(const char *key, const CHBChannel &channel);
    static CHBNotificationMessage *notificationMessage() __asm__("FUN_0918a15c");
    void postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener) __asm__("FUN_0918a3a8");
};

class CSPHMediaMMECtrlProxy : public CHBProxyBase {
public:
    CSPHMediaMMECtrlProxy(const char *key, const CHBChannel &channel);
    static CHBNotificationMessage *notificationMessage() __asm__("FUN_0918b5f4");
    void postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener) __asm__("FUN_0918b85c");
};

class CSPHMedialistProxy : public CHBProxyBase {
public:
    CSPHMedialistProxy(const char *key, const CHBChannel &channel);
    static CHBNotificationMessage *notificationMessage() __asm__("FUN_0918d674");
    void postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener) __asm__("FUN_0918d8a8");
};

class CSPHMediaRecorderProxy : public CHBProxyBase {
public:
    CSPHMediaRecorderProxy(const char *key, const CHBChannel &channel);
    static CHBNotificationMessage *notificationMessage() __asm__("FUN_09190fe4");
    void postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener) __asm__("FUN_09191484");
};

class CSPHMediaRecorderDiagnosisProxy : public CHBProxyBase {
public:
    CSPHMediaRecorderDiagnosisProxy(const char *key, const CHBChannel &channel);
    static CHBNotificationMessage *notificationMessage() __asm__("FUN_09193724");
    void postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener) __asm__("FUN_09193950");
};
void CSPHMediaProxy::postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener)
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

void CSPHMediaDiagnosisProxy::postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener)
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

void CSPHMediaDblCtrlProxy::postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener)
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

void CSPHMediaMMECtrlProxy::postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener)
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

void CSPHMedialistProxy::postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener)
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

void CSPHMediaRecorderProxy::postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener)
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

void CSPHMediaRecorderDiagnosisProxy::postNotification(const unsigned id, const unsigned type, const int sequence, CHBProxyListener *const listener)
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
