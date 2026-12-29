/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN29CSGDTCPParamsProviderResponsenwEj=0x0807e738 _ZN29CSGDTCPParamsProviderResponseC1ERK10CHBProcessij=0x0852b6bc */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSGDTCPParamsProviderResponsePayload {
    int m_0;
    CHBByteBuffer m_4;
    CHBByteBuffer m_28;
    CHBByteBuffer m_52;
};

class CSGDTCPParamsProviderResponse : public CHBStubMessage {
public:
    CSGDTCPParamsProviderResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGDTCPParamsProviderResponsePayload &payload() { return m_payload; }

private:
    CSGDTCPParamsProviderResponsePayload m_payload;
};

class CSGDTCPParamsProviderStub : public CHBStubBase {
public:
    CSGDTCPParamsProviderStub();
    void sendResponse0(const int &value) __asm__("FUN_0903277c");
    void sendResponse1(const CHBByteBuffer &value1, const CHBByteBuffer &value2, const CHBByteBuffer &value3) __asm__("FUN_090326c0");
};

void CSGDTCPParamsProviderStub::sendResponse0(const int &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDTCPParamsProviderResponse *message = new CSGDTCPParamsProviderResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_0 = value;
        sendResponse(client, message);
    }
}

void CSGDTCPParamsProviderStub::sendResponse1(const CHBByteBuffer &value1, const CHBByteBuffer &value2, const CHBByteBuffer &value3)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGDTCPParamsProviderResponse *message = new CSGDTCPParamsProviderResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_4 = value1;
        message->payload().m_28 = value2;
        message->payload().m_52 = value3;
        sendResponse(client, message);
    }
}
