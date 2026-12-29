/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct TelephonyDeviceSWUpdateValueA {
    TelephonyDeviceSWUpdateValueA &operator=(const TelephonyDeviceSWUpdateValueA &other) __asm__("FUN_08086194");
    char m_0[16];
};

struct CSGTelephonyDeviceSWUpdateRequestData {
    char m_0[4];
    TelephonyDeviceSWUpdateValueA m_4;
};

struct CSGTelephonyDeviceSWUpdateRequest : public CHBRequestMessage {
    CSGTelephonyDeviceSWUpdateRequestData &data() { return m_data; }

    CSGTelephonyDeviceSWUpdateRequestData m_data;
};

class CSGTelephonyDeviceSWUpdateProxy : public CHBRequestProxy {
public:
    int request1(const void *owner, const TelephonyDeviceSWUpdateValueA &value) __asm__("FUN_08fe3400");

private:
    CSGTelephonyDeviceSWUpdateRequest *createMessage(int kind) __asm__("FUN_08fe2f74");
};

int CSGTelephonyDeviceSWUpdateProxy::request1(const void *owner, const TelephonyDeviceSWUpdateValueA &value)
{
    attach(0x80000001, ++m_sequence, owner);
    CSGTelephonyDeviceSWUpdateRequest *message = createMessage(1);
    message->data().m_4 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
