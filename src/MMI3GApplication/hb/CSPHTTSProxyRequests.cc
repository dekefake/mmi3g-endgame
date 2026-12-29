/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    char m_0[4];
};

struct CSPHTTSRequestData {
    char m_0[24];
    CHBString m_24;
    CHBString m_28;
};

struct CSPHTTSRequest : public CHBRequestMessage {
    CSPHTTSRequestData &data() { return m_data; }

    CSPHTTSRequestData m_data;
};

class CSPHTTSProxy : public CHBRequestProxy {
public:
    int requestSetLanguage(const void *owner, const CHBString &value) __asm__("FUN_08737d6c");
    int requestSetVoice(const void *owner, const CHBString &value) __asm__("FUN_08737dd0");

private:
    CSPHTTSRequest *createMessage(int kind) __asm__("FUN_08737c34");
};

int CSPHTTSProxy::requestSetLanguage(const void *owner, const CHBString &value)
{
    attach(0x80000004, ++m_sequence, owner);
    CSPHTTSRequest *message = createMessage(1);
    message->data().m_24 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSPHTTSProxy::requestSetVoice(const void *owner, const CHBString &value)
{
    attach(0x80000003, ++m_sequence, owner);
    CSPHTTSRequest *message = createMessage(4);
    message->data().m_28 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
