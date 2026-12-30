/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct TmcWndCmdValueA {
    TmcWndCmdValueA &operator=(const TmcWndCmdValueA &other) __asm__("FUN_080d6bd4");
    char m_0[16];
};

struct TmcWndCmdValueB {
    TmcWndCmdValueB &operator=(const TmcWndCmdValueB &other) __asm__("FUN_080ed91c");
    char m_0[16];
};

struct CSGTmcWndCmdRequestData {
    char m_0[16];
    TmcWndCmdValueB m_16;
    char m_32[20];
    TmcWndCmdValueA m_52;
};

struct CSGTmcWndCmdRequest : public CHBRequestMessage {
    CSGTmcWndCmdRequestData &data() { return m_data; }

    CSGTmcWndCmdRequestData m_data;
};

class CSGTmcWndCmdProxy : public CHBRequestProxy {
public:
    int request3(const void *owner, const TmcWndCmdValueA &value) __asm__("FUN_08d5f4d8");
    int request2(const void *owner, const TmcWndCmdValueB &value) __asm__("FUN_08d5f53c");

private:
    CSGTmcWndCmdRequest *createMessage(int kind) __asm__("FUN_08d5f12c");
};

int CSGTmcWndCmdProxy::request3(const void *owner, const TmcWndCmdValueA &value)
{
    attach(0x80000001, ++m_sequence, owner);
    CSGTmcWndCmdRequest *message = createMessage(3);
    message->data().m_52 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CSGTmcWndCmdProxy::request2(const void *owner, const TmcWndCmdValueB &value)
{
    attach(0x80000000, ++m_sequence, owner);
    CSGTmcWndCmdRequest *message = createMessage(2);
    message->data().m_16 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
