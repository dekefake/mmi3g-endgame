/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CHBString {
    CHBString &operator=(const CHBString &other) __asm__("FUN_080641d0");
    char m_0[4];
};

struct CSPHObexAuthenticationRequestData {
    CHBString m_0;
    CHBString m_4;
    CHBString m_8;
};

struct CSPHObexAuthenticationRequest : public CHBRequestMessage {
    CSPHObexAuthenticationRequestData &data() { return m_data; }

    CSPHObexAuthenticationRequestData m_data;
};

class CSPHObexAuthenticationProxy : public CHBRequestProxy {
public:
    void sendSetAuthenticationInfo(const CHBString &value1, const CHBString &value2, const CHBString &value3) __asm__("FUN_0919727c");

private:
    CSPHObexAuthenticationRequest *createMessage(int kind) __asm__("FUN_0919722c");
};

void CSPHObexAuthenticationProxy::sendSetAuthenticationInfo(const CHBString &value1, const CHBString &value2, const CHBString &value3)
{
    CSPHObexAuthenticationRequest *message = createMessage(0);
    message->data().m_0 = value1;
    message->data().m_4 = value2;
    message->data().m_8 = value3;
    post(message);
}
