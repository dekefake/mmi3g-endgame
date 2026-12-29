/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct DeviceDataValueA {
    DeviceDataValueA &operator=(const DeviceDataValueA &other) __asm__("FUN_084cd800");
    char m_0[16];
};

struct CSGDeviceDataRequestData {
    char m_0[4];
    DeviceDataValueA m_4;
    int m_20;
    int m_24;
    int m_28;
};

struct CSGDeviceDataRequest : public CHBRequestMessage {
    CSGDeviceDataRequestData &data() { return m_data; }

    CSGDeviceDataRequestData m_data;
};

class CSGDeviceDataProxy : public CHBRequestProxy {
public:
    int requestDownload(const void *owner, const DeviceDataValueA &value) __asm__("FUN_084cf198");
    int requestSwitch(const void *owner, const DeviceDataValueA &value) __asm__("FUN_084cf1fc");
    int requestDeleteEntry(const void *owner, int value1, const int &value2, const int &value3) __asm__("FUN_084ceca0");

private:
    CSGDeviceDataRequest *createMessage(int kind) __asm__("FUN_084cebc0");
};

int CSGDeviceDataProxy::requestDownload(const void *owner, const DeviceDataValueA &value)
{
    attach(0x80000004, ++m_sequence, owner);
    CSGDeviceDataRequest *message = createMessage(4);
    message->data().m_4 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGDeviceDataProxy::requestSwitch(const void *owner, const DeviceDataValueA &value)
{
    attach(0x80000003, ++m_sequence, owner);
    CSGDeviceDataRequest *message = createMessage(3);
    message->data().m_4 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGDeviceDataProxy::requestDeleteEntry(const void *owner, int value1, const int &value2, const int &value3)
{
    attach(0x80000008, ++m_sequence, owner);
    CSGDeviceDataRequest *message = createMessage(7);
    message->data().m_20 = value1;
    message->data().m_24 = value2;
    message->data().m_28 = value3;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
