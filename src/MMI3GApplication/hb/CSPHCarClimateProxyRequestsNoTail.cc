/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CarClimateValueA {
    CarClimateValueA &operator=(const CarClimateValueA &other) __asm__("FUN_09144654");
    char m_0[16];
};

struct CSPHCarClimateRequestData {
    char m_0[48];
    int m_48;
    CarClimateValueA m_52;
};

struct CSPHCarClimateRequest : public CHBRequestMessage {
    CSPHCarClimateRequestData &data() { return m_data; }

    CSPHCarClimateRequestData m_data;
};

class CSPHCarClimateProxy : public CHBRequestProxy {
public:
    void sendSetAUXTimer(int value1, const CarClimateValueA &value2) __asm__("FUN_091487c4");

private:
    CSPHCarClimateRequest *createMessage(int kind) __asm__("FUN_091481d4");
};

void CSPHCarClimateProxy::sendSetAUXTimer(int value1, const CarClimateValueA &value2)
{
    CSPHCarClimateRequest *message = createMessage(23);
    message->data().m_48 = value1;
    message->data().m_52 = value2;
    post(message);
}
