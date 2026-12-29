/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHTelephonyRequestData {
    void set132(const int &value) { m_132 = value; }
    int m_0[33];
    int m_132;
};

struct CSPHTelephonyRequest : public CHBRequestMessage {
    CSPHTelephonyRequestData &data() { return m_data; }

    CSPHTelephonyRequestData m_data;
};

class CSPHTelephonyProxy : public CHBRequestProxy {
public:
    void sendRequest25(int value) __asm__("FUN_08732128");

private:
    CSPHTelephonyRequest *createMessage(int kind) __asm__("FUN_087319a4");
};

void CSPHTelephonyProxy::sendRequest25(int value)
{
    CSPHTelephonyRequest *message = createMessage(25);
    message->data().set132(value);
    post(message);
}
