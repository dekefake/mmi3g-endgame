/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CSPHVCardExchangeResponsenwEj=0x0807e738 _ZN25CSPHVCardExchangeResponseC1ERK10CHBProcessij=0x091c56cc */
#include "CHBStub.h"

struct CSPHVCardExchangeResponseValues {
    int m_0[5];
    int m_20;
    int m_24[7];
};

struct CSPHVCardExchangeResponsePayload {
    int m_0[8];
    int m_32;
    int m_36[7];
    CSPHVCardExchangeResponseValues m_values;
};

class CSPHVCardExchangeResponse : public CHBStubMessage {
public:
    CSPHVCardExchangeResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHVCardExchangeResponsePayload &payload() { return m_payload; }
    CSPHVCardExchangeResponseValues &values() { return m_payload.m_values; }

private:
    CSPHVCardExchangeResponsePayload m_payload;
};

class CSPHVCardExchangeStub : public CHBStub {
public:
    void sendSetSortOrderResponse(const int &value) __asm__("FUN_091c3aa0");
    void sendInvalidDataResponse(const int &value) __asm__("FUN_091c3cb0");
};

void CSPHVCardExchangeStub::sendSetSortOrderResponse(const int &value)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHVCardExchangeResponse *message = new CSPHVCardExchangeResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_32 = value;
        sendResponse(client, message);
    }
}

void CSPHVCardExchangeStub::sendInvalidDataResponse(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHVCardExchangeResponse *message = new CSPHVCardExchangeResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->values().m_20 = value;
        sendResponse(client, message);
    }
}
