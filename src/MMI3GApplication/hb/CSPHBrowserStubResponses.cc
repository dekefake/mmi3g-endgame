/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CSPHBrowserResponsenwEj=0x0807e738 _ZN19CSPHBrowserResponseC1ERK10CHBProcessij=0x0913efb8 */
#include "CHBStubBase.h"

struct CSPHBrowserResponsePayload {
    char m_pad0[64];
    int m_64;
    char m_pad68[12];
};

class CSPHBrowserResponse : public CHBStubMessage {
public:
    CSPHBrowserResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHBrowserResponsePayload &payload() { return m_payload; }

private:
    CSPHBrowserResponsePayload m_payload;
};

class CSPHBrowserStub : public CHBStubBase {
public:
    CSPHBrowserStub();
    CSPHBrowserResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_0913d158");
    void sendBusy(const CHBStubClient &client) __asm__("FUN_0913cebc");
    void responseStartBrowser(const int &value) __asm__("FUN_0913d568");
};

void CSPHBrowserStub::responseStartBrowser(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHBrowserResponse *message = new CSPHBrowserResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_64 = value;
        sendResponse(client, message);
    }
}

CSPHBrowserResponse *CSPHBrowserStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHBrowserResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSPHBrowserStub::sendBusy(const CHBStubClient &client)
{
    CSPHBrowserResponse *message = new CSPHBrowserResponse(client.m_process, CHBStubMessage::RequestBusy, client.m_id);
    message->m_40 = client.m_state;
    deliver(message);
}
