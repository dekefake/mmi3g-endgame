/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    char m_0[4];
};

struct TelephonyDevicePhoneValueA {
    TelephonyDevicePhoneValueA &operator=(const TelephonyDevicePhoneValueA &other) __asm__("FUN_084d8804");
    char m_0[16];
};

struct CSGTelephonyDevicePhoneRequestData {
    char m_0[24];
    int m_24;
    TelephonyDevicePhoneValueA m_28;
    char m_44[8];
    CHBString m_52;
    char m_56[48];
    int m_104;
};

struct CSGTelephonyDevicePhoneRequest : public CHBRequestMessage {
    CSGTelephonyDevicePhoneRequestData &data() { return m_data; }

    CSGTelephonyDevicePhoneRequestData m_data;
};

class CSGTelephonyDevicePhoneProxy : public CHBRequestProxy {
public:
    int request14(const void *owner, const int &value1, const CHBString &value2) __asm__("FUN_084d7e48");
    int request11(const void *owner, const int &value1, const TelephonyDevicePhoneValueA &value2) __asm__("FUN_084d8958");
    int request41(const void *owner, const int &value) __asm__("FUN_084d837c");

private:
    CSGTelephonyDevicePhoneRequest *createMessage(int kind) __asm__("FUN_084d79dc");
};

int CSGTelephonyDevicePhoneProxy::request14(const void *owner, const int &value1, const CHBString &value2)
{
    attach(0x80000011, ++m_sequence, owner);
    CSGTelephonyDevicePhoneRequest *message = createMessage(14);
    message->data().m_24 = value1;
    message->data().m_52 = value2;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGTelephonyDevicePhoneProxy::request11(const void *owner, const int &value1, const TelephonyDevicePhoneValueA &value2)
{
    attach(0x8000000b, ++m_sequence, owner);
    CSGTelephonyDevicePhoneRequest *message = createMessage(11);
    message->data().m_24 = value1;
    message->data().m_28 = value2;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGTelephonyDevicePhoneProxy::request41(const void *owner, const int &value)
{
    attach(0x80000032, ++m_sequence, owner);
    CSGTelephonyDevicePhoneRequest *message = createMessage(41);
    message->data().m_104 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
