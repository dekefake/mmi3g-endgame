/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    char m_0[4];
};

struct CHddMgrIntRequestRequestData {
    char m_0[4];
    CHBString m_4;
    char m_8[12];
    int m_20;
};

struct CHddMgrIntRequestRequest : public CHBRequestMessage {
    CHddMgrIntRequestRequestData &data() { return m_data; }

    CHddMgrIntRequestRequestData m_data;
};

class CHddMgrIntRequestProxy : public CHBRequestProxy {
public:
    int request3(const void *owner, const CHBString &value) __asm__("FUN_0852bdc0");
    int requestInfo(const void *owner, const int &value) __asm__("FUN_0852be6c");

private:
    CHddMgrIntRequestRequest *createMessage(int kind) __asm__("FUN_0852bd70");
};

int CHddMgrIntRequestProxy::request3(const void *owner, const CHBString &value)
{
    attach(0x80000003, ++m_sequence, owner);
    CHddMgrIntRequestRequest *message = createMessage(3);
    message->data().m_4 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CHddMgrIntRequestProxy::requestInfo(const void *owner, const int &value)
{
    attach(0x80000008, ++m_sequence, owner);
    CHddMgrIntRequestRequest *message = createMessage(8);
    message->data().m_20 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
