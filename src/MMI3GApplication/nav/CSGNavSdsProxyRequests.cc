/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct NavSdsValueA {
    NavSdsValueA &operator=(const NavSdsValueA &other) __asm__("FUN_0834498c");
    char m_0[16];
};

struct CSGNavSdsRequestData {
    NavSdsValueA m_0;
    char m_16[16];
    int m_32;
    char m_36[4];
    int m_40;
};

struct CSGNavSdsRequest : public CHBRequestMessage {
    CSGNavSdsRequestData &data() { return m_data; }

    CSGNavSdsRequestData m_data;
};

class CSGNavSdsProxy : public CHBRequestProxy {
public:
    int requestSetCurrentLD(const void *owner, const NavSdsValueA &value1, int value2) __asm__("FUN_08dcfbe4");
    void setSelectionLevel(const int &value) __asm__("FUN_08dcfc58");

private:
    CSGNavSdsRequest *createMessage(int kind) __asm__("FUN_08dcfb90");
};

int CSGNavSdsProxy::requestSetCurrentLD(const void *owner, const NavSdsValueA &value1, int value2)
{
    attach(0x80000007, ++m_sequence, owner);
    CSGNavSdsRequest *message = createMessage(14);
    message->data().m_0 = value1;
    message->data().m_32 = value2;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

void CSGNavSdsProxy::setSelectionLevel(const int &value)
{
    CSGNavSdsRequest *message = createMessage(24);
    message->data().m_40 = value;
    post(message);
}
