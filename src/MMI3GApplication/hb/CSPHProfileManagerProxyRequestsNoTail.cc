/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHProfileManagerRequestData {
    char m_0[28];
    int m_28;
    int m_32;
    int m_36;
};

struct CSPHProfileManagerRequest : public CHBRequestMessage {
    CSPHProfileManagerRequestData &data() { return m_data; }

    CSPHProfileManagerRequestData m_data;
};

class CSPHProfileManagerProxy : public CHBRequestProxy {
public:
    void sendSetMaximumEntries(int value1, int value2, int value3) __asm__("FUN_091a04c0");

private:
    CSPHProfileManagerRequest *createMessage(int kind) __asm__("FUN_091a0278");
};

void CSPHProfileManagerProxy::sendSetMaximumEntries(int value1, int value2, int value3)
{
    CSPHProfileManagerRequest *message = createMessage(5);
    message->data().m_28 = value1;
    message->data().m_32 = value2;
    message->data().m_36 = value3;
    post(message);
}
