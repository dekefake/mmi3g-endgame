/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct HddMgrDebugValueA {
    HddMgrDebugValueA &operator=(const HddMgrDebugValueA &other) __asm__("FUN_085393c0");
    char m_0[16];
};

struct CHddMgrDebugRequestData {
    char m_0[12];
    int m_12;
    HddMgrDebugValueA m_16;
};

struct CHddMgrDebugRequest : public CHBRequestMessage {
    CHddMgrDebugRequestData &data() { return m_data; }

    CHddMgrDebugRequestData m_data;
};

class CHddMgrDebugProxy : public CHBRequestProxy {
public:
    int requestDbgSetDrvStatus(const void *owner, const int &value) __asm__("FUN_0853811c");
    int requestDbgSetTemperatures(const void *owner, const HddMgrDebugValueA &value) __asm__("FUN_08538174");

private:
    CHddMgrDebugRequest *createMessage(int kind) __asm__("FUN_0853806c");
};

int CHddMgrDebugProxy::requestDbgSetDrvStatus(const void *owner, const int &value)
{
    attach(0x80000002, ++m_sequence, owner);
    CHddMgrDebugRequest *message = createMessage(2);
    message->data().m_12 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}

int CHddMgrDebugProxy::requestDbgSetTemperatures(const void *owner, const HddMgrDebugValueA &value)
{
    attach(0x80000003, ++m_sequence, owner);
    CHddMgrDebugRequest *message = createMessage(3);
    message->data().m_16 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
