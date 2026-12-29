/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHCarKombiRequestData {
    char m_0[28];
    int m_28;
};

struct CSPHCarKombiRequest : public CHBRequestMessage {
    CSPHCarKombiRequestData &data() { return m_data; }

    CSPHCarKombiRequestData m_data;
};

class CSPHCarKombiProxy : public CHBRequestProxy {
public:
    void sendSetClockSource(const int &value) __asm__("FUN_09157b04");

private:
    CSPHCarKombiRequest *createMessage(int kind) __asm__("FUN_091579e4");
};

void CSPHCarKombiProxy::sendSetClockSource(const int &value)
{
    CSPHCarKombiRequest *message = createMessage(3);
    message->data().m_28 = value;
    post(message);
}
