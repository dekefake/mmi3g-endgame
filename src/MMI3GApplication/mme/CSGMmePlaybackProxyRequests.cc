/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    char m_0[4];
};

struct CSGMmePlaybackRequestData {
    char m_0[80];
    int m_80;
    char m_84[72];
    CHBString m_156;
};

struct CSGMmePlaybackRequest : public CHBRequestMessage {
    CSGMmePlaybackRequestData &data() { return m_data; }

    CSGMmePlaybackRequestData m_data;
};

class CSGMmePlaybackProxy : public CHBRequestProxy {
public:
    int request23(const void *owner, const CHBString &value) __asm__("FUN_084625ec");
    void setCount(const int &value) __asm__("FUN_08462504");

private:
    CSGMmePlaybackRequest *createMessage(int kind) __asm__("FUN_08462024");
};

int CSGMmePlaybackProxy::request23(const void *owner, const CHBString &value)
{
    attach(0x80000003, ++m_sequence, owner);
    CSGMmePlaybackRequest *message = createMessage(23);
    message->data().m_156 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

void CSGMmePlaybackProxy::setCount(const int &value)
{
    CSGMmePlaybackRequest *message = createMessage(15);
    message->data().m_80 = value;
    post(message);
}
