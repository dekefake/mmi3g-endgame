/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHOnOffRequestData {
    char m_0[12];
    int m_12;
    int m_16;
    int m_20;
};

struct CSPHOnOffRequest : public CHBRequestMessage {
    CSPHOnOffRequestData &data() { return m_data; }

    CSPHOnOffRequestData m_data;
};

class CSPHOnOffProxy : public CHBRequestProxy {
public:
    void sendRequest4(int value1, int value2, int value3) __asm__("FUN_087689e4");

private:
    CSPHOnOffRequest *createMessage(int kind) __asm__("FUN_08768900");
};

void CSPHOnOffProxy::sendRequest4(int value1, int value2, int value3)
{
    CSPHOnOffRequest *message = createMessage(4);
    message->data().m_12 = value1;
    message->data().m_16 = value2;
    message->data().m_20 = value3;
    post(message);
}
