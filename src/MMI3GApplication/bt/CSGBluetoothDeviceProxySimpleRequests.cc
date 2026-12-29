/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct BluetoothDeviceValueA {
    BluetoothDeviceValueA &operator=(const BluetoothDeviceValueA &other) __asm__("FUN_08f6e78c");
    char m_0[16];
};

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    char m_0[4];
};

struct BluetoothDeviceValueB {
    BluetoothDeviceValueB &operator=(const BluetoothDeviceValueB &other) __asm__("FUN_08489fe8");
    char m_0[16];
};

struct CSGBluetoothDeviceRequestData {
    BluetoothDeviceValueA m_0;
    char m_16[8];
    BluetoothDeviceValueB m_24;
    char m_40[4];
    CHBString m_44;
};

struct CSGBluetoothDeviceRequest : public CHBRequestMessage {
    CSGBluetoothDeviceRequestData &data() { return m_data; }

    CSGBluetoothDeviceRequestData m_data;
};

class CSGBluetoothDeviceProxy : public CHBRequestProxy {
public:
    int request3(const void *owner, const BluetoothDeviceValueA &value) __asm__("FUN_0848a78c");
    int requestSendHCICommand(const void *owner, const CHBString &value) __asm__("FUN_0848a93c");
    int requestSetEnabledServices(const void *owner, const BluetoothDeviceValueB &value) __asm__("FUN_0848ac88");

private:
    CSGBluetoothDeviceRequest *createMessage(int kind) __asm__("FUN_0848a664");
};

int CSGBluetoothDeviceProxy::request3(const void *owner, const BluetoothDeviceValueA &value)
{
    attach(0x80000003, ++m_sequence, owner);
    CSGBluetoothDeviceRequest *message = createMessage(3);
    message->data().m_0 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGBluetoothDeviceProxy::requestSendHCICommand(const void *owner, const CHBString &value)
{
    attach(0x8000000b, ++m_sequence, owner);
    CSGBluetoothDeviceRequest *message = createMessage(9);
    message->data().m_44 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGBluetoothDeviceProxy::requestSetEnabledServices(const void *owner, const BluetoothDeviceValueB &value)
{
    attach(0x80000009, ++m_sequence, owner);
    CSGBluetoothDeviceRequest *message = createMessage(7);
    message->data().m_24 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
