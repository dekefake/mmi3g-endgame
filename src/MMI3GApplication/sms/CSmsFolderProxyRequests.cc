/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    char m_0[4];
};

struct CSmsFolderRequestData {
    char m_0[4];
    CHBString m_4;
    int m_8;
};

struct CSmsFolderRequest : public CHBRequestMessage {
    CSmsFolderRequestData &data() { return m_data; }

    CSmsFolderRequestData m_data;
};

class CSmsFolderProxy : public CHBRequestProxy {
public:
    int request1(const void *owner, const CHBString &value) __asm__("FUN_0895d8d0");
    int request3(const void *owner, const int &value) __asm__("FUN_0895d9ac");

private:
    CSmsFolderRequest *createMessage(int kind) __asm__("FUN_0895d830");
};

int CSmsFolderProxy::request1(const void *owner, const CHBString &value)
{
    attach(0x80000001, ++m_sequence, owner);
    CSmsFolderRequest *message = createMessage(1);
    message->data().m_4 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSmsFolderProxy::request3(const void *owner, const int &value)
{
    attach(0x80000004, ++m_sequence, owner);
    CSmsFolderRequest *message = createMessage(3);
    message->data().m_8 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
