/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    char m_0[4];
};

struct CSPHVCardExchangeRequestData {
    char m_0[24];
    CHBString m_24;
    char m_28[40];
    int m_68;
};

struct CSPHVCardExchangeRequest : public CHBRequestMessage {
    CSPHVCardExchangeRequestData &data() { return m_data; }

    CSPHVCardExchangeRequestData m_data;
};

class CSPHVCardExchangeProxy : public CHBRequestProxy {
public:
    int requestSpellerAddChars(const void *owner, const CHBString &value) __asm__("FUN_091c4980");
    int requestSetSortOrder(const void *owner, const int &value) __asm__("FUN_091c4a7c");

private:
    CSPHVCardExchangeRequest *createMessage(int kind) __asm__("FUN_091c480c");
};

int CSPHVCardExchangeProxy::requestSpellerAddChars(const void *owner, const CHBString &value)
{
    attach(0x80000000, ++m_sequence, owner);
    CSPHVCardExchangeRequest *message = createMessage(2);
    message->data().m_24 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSPHVCardExchangeProxy::requestSetSortOrder(const void *owner, const int &value)
{
    attach(0x80000005, ++m_sequence, owner);
    CSPHVCardExchangeRequest *message = createMessage(9);
    message->data().m_68 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
