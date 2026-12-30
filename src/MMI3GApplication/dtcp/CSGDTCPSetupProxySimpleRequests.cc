/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct DTCPSetupValueA {
    DTCPSetupValueA &operator=(const DTCPSetupValueA &other) __asm__("FUN_0807d6b4");
    char m_0[16];
};

struct CSGDTCPSetupRequestData {
    DTCPSetupValueA m_0;
    char m_16[8];
    DTCPSetupValueA m_24;
    char m_40[8];
    DTCPSetupValueA m_48;
};

struct CSGDTCPSetupRequest : public CHBRequestMessage {
    CSGDTCPSetupRequestData &data() { return m_data; }

    CSGDTCPSetupRequestData m_data;
};

class CSGDTCPSetupProxy : public CHBRequestProxy {
public:
    int request0(const void *owner, const DTCPSetupValueA &value) __asm__("FUN_0848c9f0");
    int request1(const void *owner, const DTCPSetupValueA &value) __asm__("FUN_0848ca54");
    int request2(const void *owner, const DTCPSetupValueA &value) __asm__("FUN_0848cab8");

private:
    CSGDTCPSetupRequest *createMessage(int kind) __asm__("FUN_0848c99c");
};

int CSGDTCPSetupProxy::request0(const void *owner, const DTCPSetupValueA &value)
{
    attach(0x80000002, ++m_sequence, owner);
    CSGDTCPSetupRequest *message = createMessage(0);
    message->data().m_0 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGDTCPSetupProxy::request1(const void *owner, const DTCPSetupValueA &value)
{
    attach(0x80000003, ++m_sequence, owner);
    CSGDTCPSetupRequest *message = createMessage(1);
    message->data().m_24 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGDTCPSetupProxy::request2(const void *owner, const DTCPSetupValueA &value)
{
    attach(0x80000004, ++m_sequence, owner);
    CSGDTCPSetupRequest *message = createMessage(2);
    message->data().m_48 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
