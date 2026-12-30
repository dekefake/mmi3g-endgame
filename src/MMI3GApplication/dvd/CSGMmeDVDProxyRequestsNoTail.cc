/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSGMmeDVDRequestData {
    char m_0[28];
    int m_28;
    int m_32;
};

struct CSGMmeDVDRequest : public CHBRequestMessage {
    CSGMmeDVDRequestData &data() { return m_data; }

    CSGMmeDVDRequestData m_data;
};

class CSGMmeDVDProxy : public CHBRequestProxy {
public:
    void sendRequest7(int value1, int value2) __asm__("FUN_08459124");

private:
    CSGMmeDVDRequest *createMessage(int kind) __asm__("FUN_08458f7c");
};

void CSGMmeDVDProxy::sendRequest7(int value1, int value2)
{
    CSGMmeDVDRequest *message = createMessage(7);
    message->data().m_28 = value1;
    message->data().m_32 = value2;
    post(message);
}
