/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    char m_0[4];
};

struct ProfileManagerValueA {
    ProfileManagerValueA &operator=(const ProfileManagerValueA &other) __asm__("FUN_080d6bd4");
    char m_0[16];
};

struct CSPHProfileManagerRequestData {
    char m_0[4];
    CHBString m_4;
    CHBString m_8;
    ProfileManagerValueA m_12;
};

struct CSPHProfileManagerRequest : public CHBRequestMessage {
    CSPHProfileManagerRequestData &data() { return m_data; }

    CSPHProfileManagerRequestData m_data;
};

class CSPHProfileManagerProxy : public CHBRequestProxy {
public:
    int requestSetPIN(const void *owner, const CHBString &value) __asm__("FUN_091a03b0");
    int requestSetProfileName(const void *owner, const CHBString &value) __asm__("FUN_091a045c");
    int requestDeleteProfiles(const void *owner, const ProfileManagerValueA &value) __asm__("FUN_091a0818");

private:
    CSPHProfileManagerRequest *createMessage(int kind) __asm__("FUN_091a0278");
};

int CSPHProfileManagerProxy::requestSetPIN(const void *owner, const CHBString &value)
{
    attach(0x80000004, ++m_sequence, owner);
    CSPHProfileManagerRequest *message = createMessage(1);
    message->data().m_4 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSPHProfileManagerProxy::requestSetProfileName(const void *owner, const CHBString &value)
{
    attach(0x80000006, ++m_sequence, owner);
    CSPHProfileManagerRequest *message = createMessage(4);
    message->data().m_8 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSPHProfileManagerProxy::requestDeleteProfiles(const void *owner, const ProfileManagerValueA &value)
{
    attach(0x80000008, ++m_sequence, owner);
    CSPHProfileManagerRequest *message = createMessage(6);
    message->data().m_12 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
