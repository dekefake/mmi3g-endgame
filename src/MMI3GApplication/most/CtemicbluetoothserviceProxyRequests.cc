/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CHBBuffer {
    CHBBuffer &operator=(const CHBBuffer &other) __asm__("FUN_080b1208");
    char m_0[16];
};

struct CtemicbluetoothserviceRequestData {
    char m_0[4];
    CHBBuffer m_4;
};

struct CtemicbluetoothserviceRequest : public CHBRequestMessage {
    CtemicbluetoothserviceRequestData &data() { return m_data; }

    CtemicbluetoothserviceRequestData m_data;
};

class CtemicbluetoothserviceProxy : public CHBRequestProxy {
public:
    int request1(const void *owner, const CHBBuffer &value) __asm__("FUN_0922dbe8");

private:
    CtemicbluetoothserviceRequest *createMessage(int kind) __asm__("FUN_0922d6ec");
};

int CtemicbluetoothserviceProxy::request1(const void *owner, const CHBBuffer &value)
{
    attach(0x80000001, ++m_sequence, owner);
    CtemicbluetoothserviceRequest *message = createMessage(1);
    message->data().m_4 = value;
    message->m_sequence = m_sequence;
    post(message);
    return m_sequence;
}
