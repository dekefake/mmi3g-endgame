/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */
#include "CHBMOSTInformation.h"

class CHBMOSTServiceBrokerProxy;

struct SDeregisterRequest {
    char m_0[124];
    unsigned char m_contextId;
};

SDeregisterRequest *newServiceRequest(CHBMOSTServiceBrokerProxy *proxy, int kind) __asm__("FUN_0808a0d4");
void sendRequest(CHBMOSTServiceBrokerProxy *proxy, SDeregisterRequest *request) __asm__("FUN_08093164");

void deregisterContext(CHBMOSTServiceBrokerProxy *proxy, const unsigned char &contextId) __asm__("FUN_0808a344");
void deregisterContext(CHBMOSTServiceBrokerProxy *proxy, const unsigned char &contextId)
{
    SDeregisterRequest *request = newServiceRequest(proxy, 8);
    request->m_contextId = contextId;
    sendRequest(proxy, request);
}
