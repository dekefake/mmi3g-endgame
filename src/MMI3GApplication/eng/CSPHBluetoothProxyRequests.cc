/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    char m_0[4];
};

struct CSPHBluetoothRequestData {
    char m_0[4];
    CHBString m_4;
    char m_8[32];
    int m_40;
};

struct CSPHBluetoothRequest : public CHBRequestMessage {
    CSPHBluetoothRequestData &data() { return m_data; }

    CSPHBluetoothRequestData m_data;
};

class CSPHBluetoothProxy : public CHBRequestProxy {
public:
    int requestAbortConnectService(const void *owner, const CHBString &value) __asm__("FUN_09135f70");
    int requestGetServices(const void *owner, const CHBString &value) __asm__("FUN_0913604c");
    int requestRemoveAuthentication(const void *owner, const CHBString &value) __asm__("FUN_091361e8");
    int setMode(const void *owner, const int &value) __asm__("FUN_09136290");

private:
    CSPHBluetoothRequest *createMessage(int kind) __asm__("FUN_09135e74");
};

int CSPHBluetoothProxy::requestAbortConnectService(const void *owner, const CHBString &value)
{
    attach(0x80000006, ++m_sequence, owner);
    CSPHBluetoothRequest *message = createMessage(8);
    message->data().m_4 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSPHBluetoothProxy::requestGetServices(const void *owner, const CHBString &value)
{
    attach(0x80000005, ++m_sequence, owner);
    CSPHBluetoothRequest *message = createMessage(2);
    message->data().m_4 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSPHBluetoothProxy::requestRemoveAuthentication(const void *owner, const CHBString &value)
{
    attach(0x80000003, ++m_sequence, owner);
    CSPHBluetoothRequest *message = createMessage(1);
    message->data().m_4 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSPHBluetoothProxy::setMode(const void *owner, const int &value)
{
    attach(0x80000008, ++m_sequence, owner);
    CSPHBluetoothRequest *message = createMessage(10);
    message->data().m_40 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
