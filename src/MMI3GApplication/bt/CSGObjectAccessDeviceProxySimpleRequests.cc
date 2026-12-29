/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    char m_0[4];
};

struct CSGObjectAccessDeviceRequestData {
    char m_0[8];
    int m_8;
    char m_12[12];
    CHBString m_24;
    char m_28[4];
    int m_32;
    char m_36[4];
    int m_40;
};

struct CSGObjectAccessDeviceRequest : public CHBRequestMessage {
    CSGObjectAccessDeviceRequestData &data() { return m_data; }

    CSGObjectAccessDeviceRequestData m_data;
};

class CSGObjectAccessDeviceProxy : public CHBRequestProxy {
public:
    int request18(const void *owner, const int &value) __asm__("FUN_084c88d4");
    int request27(const void *owner, const int &value) __asm__("FUN_084c89e8");
    int request33(const void *owner, const int &value) __asm__("FUN_084c8aa4");
    int request50(const void *owner, const int &value) __asm__("FUN_084c8b7c");
    int request46(const void *owner, const int &value) __asm__("FUN_084c8c1c");
    int request53(const void *owner, const int &value1, const CHBString &value2) __asm__("FUN_084c892c");

private:
    CSGObjectAccessDeviceRequest *createMessage(int kind) __asm__("FUN_084c8880");
};

int CSGObjectAccessDeviceProxy::request18(const void *owner, const int &value)
{
    attach(0x80000012, ++m_sequence, owner);
    CSGObjectAccessDeviceRequest *message = createMessage(18);
    message->data().m_8 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGObjectAccessDeviceProxy::request27(const void *owner, const int &value)
{
    attach(0x8000001b, ++m_sequence, owner);
    CSGObjectAccessDeviceRequest *message = createMessage(27);
    message->data().m_32 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGObjectAccessDeviceProxy::request33(const void *owner, const int &value)
{
    attach(0x80000021, ++m_sequence, owner);
    CSGObjectAccessDeviceRequest *message = createMessage(33);
    message->data().m_40 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGObjectAccessDeviceProxy::request50(const void *owner, const int &value)
{
    attach(0x80000032, ++m_sequence, owner);
    CSGObjectAccessDeviceRequest *message = createMessage(50);
    message->data().m_40 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGObjectAccessDeviceProxy::request46(const void *owner, const int &value)
{
    attach(0x8000002e, ++m_sequence, owner);
    CSGObjectAccessDeviceRequest *message = createMessage(46);
    message->data().m_40 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGObjectAccessDeviceProxy::request53(const void *owner, const int &value1, const CHBString &value2)
{
    attach(0x80000035, ++m_sequence, owner);
    CSGObjectAccessDeviceRequest *message = createMessage(53);
    message->data().m_8 = value1;
    message->data().m_24 = value2;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
