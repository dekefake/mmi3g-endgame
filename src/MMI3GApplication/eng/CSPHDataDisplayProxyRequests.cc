/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHDataDisplayRequestData {
    void set24(const char &value) { m_24 = value; }
    char m_0[24];
    char m_24;
};

struct CSPHDataDisplayRequest : public CHBRequestMessage {
    CSPHDataDisplayRequestData &data() { return m_data; }

    CSPHDataDisplayRequestData m_data;
};

class CSPHDataDisplayProxy : public CHBRequestProxy {
public:
    void sendSetDistanceBar(char value) __asm__("FUN_09172200");

private:
    CSPHDataDisplayRequest *createMessage(int kind) __asm__("FUN_09172110");
};

void CSPHDataDisplayProxy::sendSetDistanceBar(char value)
{
    CSPHDataDisplayRequest *message = createMessage(2);
    message->data().set24(value);
    post(message);
}
