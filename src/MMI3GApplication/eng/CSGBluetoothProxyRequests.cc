/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct BluetoothValueA {
    BluetoothValueA &operator=(const BluetoothValueA &other) __asm__("FUN_08f6e78c");
    char m_0[16];
};

struct CSGBluetoothRequestData {
    char m_0[4];
    BluetoothValueA m_4;
    char m_20[12];
    BluetoothValueA m_32;
    char m_48[4];
    BluetoothValueA m_52;
    char m_68[24];
    int m_92;
    char m_96[4];
    int m_100;
    int m_104;
    int m_108;
};

struct CSGBluetoothRequest : public CHBRequestMessage {
    CSGBluetoothRequestData &data() { return m_data; }

    CSGBluetoothRequestData m_data;
};

class CSGBluetoothProxy : public CHBRequestProxy {
public:
    int request17(const void *owner, const BluetoothValueA &value) __asm__("FUN_08fb2ba8");
    int request22(const void *owner, const BluetoothValueA &value) __asm__("FUN_08fb32a0");
    void requestAbortInquiry(const int &value) __asm__("FUN_08fb2e38");
    void requestSetInquiryMode(const int &value) __asm__("FUN_08fb2eb4");
    void requestSetAccessibleMode(const int &value) __asm__("FUN_08fb2eec");
    void requestSetSecurityMode(const int &value) __asm__("FUN_08fb2f24");
    int requestRejectPasskey(const void *owner, const BluetoothValueA &value) __asm__("FUN_08fb2b1c");
    int requestRemoveAuthentication(const void *owner, const BluetoothValueA &value) __asm__("FUN_08fb2c0c");

private:
    CSGBluetoothRequest *createMessage(int kind) __asm__("FUN_08fb29ac");
};

int CSGBluetoothProxy::request17(const void *owner, const BluetoothValueA &value)
{
    attach(0x80000009, ++m_sequence, owner);
    CSGBluetoothRequest *message = createMessage(17);
    message->data().m_32 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGBluetoothProxy::request22(const void *owner, const BluetoothValueA &value)
{
    attach(0x8000000f, ++m_sequence, owner);
    CSGBluetoothRequest *message = createMessage(22);
    message->data().m_4 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

void CSGBluetoothProxy::requestAbortInquiry(const int &value)
{
    CSGBluetoothRequest *message = createMessage(4);
    message->data().m_92 = value;
    post(message);
}

void CSGBluetoothProxy::requestSetInquiryMode(const int &value)
{
    CSGBluetoothRequest *message = createMessage(6);
    message->data().m_100 = value;
    post(message);
}

void CSGBluetoothProxy::requestSetAccessibleMode(const int &value)
{
    CSGBluetoothRequest *message = createMessage(7);
    message->data().m_104 = value;
    post(message);
}

void CSGBluetoothProxy::requestSetSecurityMode(const int &value)
{
    CSGBluetoothRequest *message = createMessage(8);
    message->data().m_108 = value;
    post(message);
}

int CSGBluetoothProxy::requestRejectPasskey(const void *owner, const BluetoothValueA &value)
{
    attach(0x80000002, ++m_sequence, owner);
    CSGBluetoothRequest *message = createMessage(12);
    message->data().m_4 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGBluetoothProxy::requestRemoveAuthentication(const void *owner, const BluetoothValueA &value)
{
    attach(0x80000008, ++m_sequence, owner);
    CSGBluetoothRequest *message = createMessage(16);
    message->data().m_52 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
