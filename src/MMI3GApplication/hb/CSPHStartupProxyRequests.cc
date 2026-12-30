/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHStartupRequestData {
    int m_0;
    int m_4;
};

struct CSPHStartupRequest : public CHBRequestMessage {
    CSPHStartupRequestData &data() { return m_data; }

    CSPHStartupRequestData m_data;
};

class CSPHStartupProxy : public CHBRequestProxy {
public:
    void sendStartDomain(const int &value1, const int &value2) __asm__("FUN_0871df08");

private:
    CSPHStartupRequest *createMessage(int kind) __asm__("FUN_0871deb8");
};

void CSPHStartupProxy::sendStartDomain(const int &value1, const int &value2)
{
    CSPHStartupRequest *message = createMessage(0);
    message->data().m_0 = value1;
    message->data().m_4 = value2;
    post(message);
}
