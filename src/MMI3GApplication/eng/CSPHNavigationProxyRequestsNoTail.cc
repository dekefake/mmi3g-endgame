/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSPHNavigationRequestData {
    int m_0;
    int m_4;
};

struct CSPHNavigationRequest : public CHBRequestMessage {
    CSPHNavigationRequestData &data() { return m_data; }

    CSPHNavigationRequestData m_data;
};

class CSPHNavigationProxy : public CHBRequestProxy {
public:
    void requestAfaRepeat(int value1, const int &value2) __asm__("FUN_087111b0");

private:
    CSPHNavigationRequest *createMessage(int kind) __asm__("FUN_08711134");
};

void CSPHNavigationProxy::requestAfaRepeat(int value1, const int &value2)
{
    CSPHNavigationRequest *message = createMessage(18);
    message->data().m_0 = value1;
    message->data().m_4 = value2;
    post(message);
}
