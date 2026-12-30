/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHCarLightRequestData {
    char m_0[8];
    int m_8;
    int m_12;
};

struct CSPHCarLightRequest : public CHBRequestMessage {
    CSPHCarLightRequestData &data() { return m_data; }

    CSPHCarLightRequestData m_data;
};

class CSPHCarLightProxy : public CHBRequestProxy {
public:
    void sendSetExtLightSwitchOnSensitivity(const int &value) __asm__("FUN_0915b388");
    void sendSetIntLightActiveProfile(const int &value) __asm__("FUN_0915b45c");

private:
    CSPHCarLightRequest *createMessage(int kind) __asm__("FUN_0915b2d0");
};

void CSPHCarLightProxy::sendSetExtLightSwitchOnSensitivity(const int &value)
{
    CSPHCarLightRequest *message = createMessage(0);
    message->data().m_8 = value;
    post(message);
}

void CSPHCarLightProxy::sendSetIntLightActiveProfile(const int &value)
{
    CSPHCarLightRequest *message = createMessage(13);
    message->data().m_12 = value;
    post(message);
}
