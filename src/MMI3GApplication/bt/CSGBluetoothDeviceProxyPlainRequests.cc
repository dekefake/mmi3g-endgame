/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    char m_0[4];
};

struct CSGBluetoothDeviceRequestData {
    CHBString m_0;
    char m_4[16];
    int m_20;
};

struct CSGBluetoothDeviceRequest : public CHBRequestMessage {
    CSGBluetoothDeviceRequestData &data() { return m_data; }

    CSGBluetoothDeviceRequestData m_data;
};

class CSGBluetoothDeviceProxy : public CHBRequestProxy {
public:
    int request7(const void *owner, const CHBString &value) __asm__("FUN_08fd2a20");
    int request3(const void *owner, const CHBString &value1, const int &value2) __asm__("FUN_08fd29ac");

private:
    CSGBluetoothDeviceRequest *createMessage(int kind) __asm__("FUN_08fd2768");
};

int CSGBluetoothDeviceProxy::request7(const void *owner, const CHBString &value)
{
    attach(0x80000007, ++m_sequence, owner);
    CSGBluetoothDeviceRequest *message = createMessage(7);
    message->data().m_0 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGBluetoothDeviceProxy::request3(const void *owner, const CHBString &value1, const int &value2)
{
    attach(0x80000005, ++m_sequence, owner);
    CSGBluetoothDeviceRequest *message = createMessage(3);
    message->data().m_0 = value1;
    message->data().m_20 = value2;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
