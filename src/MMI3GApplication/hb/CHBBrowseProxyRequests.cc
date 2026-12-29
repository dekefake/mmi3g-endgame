/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    char m_0[4];
};

struct CHBBrowseRequestData {
    char m_0[8];
    CHBString m_8;
    char m_12[4];
    int m_16;
};

struct CHBBrowseRequest : public CHBRequestMessage {
    CHBBrowseRequestData &data() { return m_data; }

    CHBBrowseRequestData m_data;
};

class CHBBrowseProxy : public CHBRequestProxy {
public:
    int request6(const void *owner, const CHBString &value) __asm__("FUN_0872bca0");
    int request2(const void *owner, const int &value) __asm__("FUN_0872bd48");
    int request31(const void *owner, const int &value) __asm__("FUN_0872c314");

private:
    CHBBrowseRequest *createMessage(int kind) __asm__("FUN_0872bb9c");
};

int CHBBrowseProxy::request6(const void *owner, const CHBString &value)
{
    attach(0x80000009, ++m_sequence, owner);
    CHBBrowseRequest *message = createMessage(6);
    message->data().m_8 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CHBBrowseProxy::request2(const void *owner, const int &value)
{
    attach(0x80000001, ++m_sequence, owner);
    CHBBrowseRequest *message = createMessage(2);
    message->data().m_16 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CHBBrowseProxy::request31(const void *owner, const int &value)
{
    attach(0x80000012, ++m_sequence, owner);
    CHBBrowseRequest *message = createMessage(31);
    message->data().m_16 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
