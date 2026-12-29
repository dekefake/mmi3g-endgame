/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    char m_0[4];
};

struct CSPHSSSRequestData {
    char m_0[4];
    CHBString m_4;
};

struct CSPHSSSRequest : public CHBRequestMessage {
    CSPHSSSRequestData &data() { return m_data; }

    CSPHSSSRequestData m_data;
};

class CSPHSSSProxy : public CHBRequestProxy {
public:
    int requestSetLanguage(const void *owner, const CHBString &value) __asm__("FUN_091b0348");

private:
    CSPHSSSRequest *createMessage(int kind) __asm__("FUN_091b02b4");
};

int CSPHSSSProxy::requestSetLanguage(const void *owner, const CHBString &value)
{
    attach(0x80000001, ++m_sequence, owner);
    CSPHSSSRequest *message = createMessage(1);
    message->data().m_4 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
