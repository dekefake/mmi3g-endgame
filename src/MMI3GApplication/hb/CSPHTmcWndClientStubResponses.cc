/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN24CSPHTmcWndClientResponsenwEj=0x0807e738 _ZN24CSPHTmcWndClientResponseC1ERK10CHBProcessij=0x090728ac */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSPHTmcWndClientResponsePayload {
    CTmcMessageDetails m_0;
    int m_196;
    int m_200;
    int m_204;
    int m_208;
};

class CSPHTmcWndClientResponse : public CHBStubMessage {
public:
    CSPHTmcWndClientResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHTmcWndClientResponsePayload &payload() { return m_payload; }

private:
    CSPHTmcWndClientResponsePayload m_payload;
};

class CSPHTmcWndClientStub : public CHBStubBase {
public:
    CSPHTmcWndClientStub();
    CSPHTmcWndClientResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_090719ec");
    void sendBusy(const CHBStubClient &client) __asm__("FUN_090718a4");
    void sendResponse0(const CTmcMessageDetails &value1, const int &value2, const int &value3, const int &value4, const int &value5) __asm__("FUN_09071b5c");
    void sendResponse1(const int &value) __asm__("FUN_09071ac4");
    void sendResponse2(const int &value) __asm__("FUN_09071a2c");
};

void CSPHTmcWndClientStub::sendResponse0(const CTmcMessageDetails &value1, const int &value2, const int &value3, const int &value4, const int &value5)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTmcWndClientResponse *message = new CSPHTmcWndClientResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_0 = value1;
        message->payload().m_196 = value2;
        message->payload().m_200 = value3;
        message->payload().m_204 = value4;
        message->payload().m_208 = value5;
        sendResponse(client, message);
    }
}

void CSPHTmcWndClientStub::sendResponse1(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTmcWndClientResponse *message = new CSPHTmcWndClientResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_204 = value;
        sendResponse(client, message);
    }
}

void CSPHTmcWndClientStub::sendResponse2(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTmcWndClientResponse *message = new CSPHTmcWndClientResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_208 = value;
        sendResponse(client, message);
    }
}

CSPHTmcWndClientResponse *CSPHTmcWndClientStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHTmcWndClientResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSPHTmcWndClientStub::sendBusy(const CHBStubClient &client)
{
    CSPHTmcWndClientResponse *message = new CSPHTmcWndClientResponse(client.m_process, CHBStubMessage::RequestBusy, client.m_id);
    message->m_40 = client.m_state;
    deliver(message);
}
