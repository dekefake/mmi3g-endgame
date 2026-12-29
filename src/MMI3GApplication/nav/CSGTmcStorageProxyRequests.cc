/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct TmcStorageValueA {
    TmcStorageValueA &operator=(const TmcStorageValueA &other) __asm__("FUN_080ed91c");
    char m_0[16];
};

struct CSGTmcStorageRequestData {
    char m_0[8];
    TmcStorageValueA m_8;
};

struct CSGTmcStorageRequest : public CHBRequestMessage {
    CSGTmcStorageRequestData &data() { return m_data; }

    CSGTmcStorageRequestData m_data;
};

class CSGTmcStorageProxy : public CHBRequestProxy {
public:
    int request2(const void *owner, const TmcStorageValueA &value) __asm__("FUN_080f2f28");

private:
    CSGTmcStorageRequest *createMessage(int kind) __asm__("FUN_080f2bc4");
};

int CSGTmcStorageProxy::request2(const void *owner, const TmcStorageValueA &value)
{
    attach(0x80000000, ++m_sequence, owner);
    CSGTmcStorageRequest *message = createMessage(2);
    message->data().m_8 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
