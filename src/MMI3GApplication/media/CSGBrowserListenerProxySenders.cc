/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    char m_0[4];
};

struct CSGBrowserListenerRequestData {
    CHBString m_0;
    char m_4[36];
    CHBString m_40;
};

struct CSGBrowserListenerRequest : public CHBRequestMessage {
    CSGBrowserListenerRequestData &data() { return m_data; }

    CSGBrowserListenerRequestData m_data;
};

class CSGBrowserListenerProxy : public CHBRequestProxy {
public:
    int request26(const void *owner, const CHBString &value) __asm__("FUN_08f64948");
    int request10(const void *owner, const CHBString &value) __asm__("FUN_08f642b4");

private:
    CSGBrowserListenerRequest *createMessage(int kind) __asm__("FUN_08f6401c");
};

int CSGBrowserListenerProxy::request26(const void *owner, const CHBString &value)
{
    attach(0x80000008, ++m_sequence, owner);
    CSGBrowserListenerRequest *message = createMessage(26);
    message->data().m_0 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGBrowserListenerProxy::request10(const void *owner, const CHBString &value)
{
    attach(0x80000002, ++m_sequence, owner);
    CSGBrowserListenerRequest *message = createMessage(10);
    message->data().m_40 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
