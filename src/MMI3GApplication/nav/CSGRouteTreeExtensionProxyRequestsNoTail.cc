/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBRequestProxy.h"

struct CSGRouteTreeExtensionRequestData {
    int m_0;
    int m_4;
};

struct CSGRouteTreeExtensionRequest : public CHBRequestMessage {
    CSGRouteTreeExtensionRequestData &data() { return m_data; }

    CSGRouteTreeExtensionRequestData m_data;
};

class CSGRouteTreeExtensionProxy : public CHBRequestProxy {
public:
    void sendRequest5(int value1, int value2) __asm__("FUN_08dd28c4");

private:
    CSGRouteTreeExtensionRequest *createMessage(int kind) __asm__("FUN_08dd2874");
};

void CSGRouteTreeExtensionProxy::sendRequest5(int value1, int value2)
{
    CSGRouteTreeExtensionRequest *message = createMessage(5);
    message->data().m_0 = value1;
    message->data().m_4 = value2;
    post(message);
}
