/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    char m_0[4];
};

struct CtemicsacRequestData {
    CHBString m_0;
};

struct CtemicsacRequest : public CHBRequestMessage {
    CtemicsacRequestData &data() { return m_data; }

    CtemicsacRequestData m_data;
};

class CtemicsacProxy : public CHBRequestProxy {
public:
    int request0(const void *owner, const CHBString &value) __asm__("FUN_089ee540");

private:
    CtemicsacRequest *createMessage(int kind) __asm__("FUN_089ee4f0");
};

int CtemicsacProxy::request0(const void *owner, const CHBString &value)
{
    attach(0x80000000, ++m_sequence, owner);
    CtemicsacRequest *message = createMessage(0);
    message->data().m_0 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
