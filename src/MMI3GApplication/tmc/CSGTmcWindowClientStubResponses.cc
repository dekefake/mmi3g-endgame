/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CSGTmcWindowClientResponsenwEj=0x0807e738 _ZN26CSGTmcWindowClientResponseC1ERK10CHBProcessij=0x080ec7c4 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSGTmcWindowClientResponsePayload {
    int m_0;
    int m_4;
    CUnsignedIntList m_8;
};

class CSGTmcWindowClientResponse : public CHBStubMessage {
public:
    CSGTmcWindowClientResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGTmcWindowClientResponsePayload &payload() { return m_payload; }

private:
    CSGTmcWindowClientResponsePayload m_payload;
};

class CSGTmcWindowClientStub : public CHBStubBase {
public:
    CSGTmcWindowClientStub();
    void sendResponse0(const int &value1, const int &value2, const CUnsignedIntList &value3) __asm__("FUN_08d5e6bc");
    void sendResponse1() __asm__("FUN_08d5e770");
    void sendResponse2() __asm__("FUN_08d5e638");
};

void CSGTmcWindowClientStub::sendResponse0(const int &value1, const int &value2, const CUnsignedIntList &value3)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTmcWindowClientResponse *message = new CSGTmcWindowClientResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_0 = value1;
        message->payload().m_4 = value2;
        message->payload().m_8 = value3;
        sendResponse(client, message);
    }
}

void CSGTmcWindowClientStub::sendResponse1()
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTmcWindowClientResponse *message = new CSGTmcWindowClientResponse(receiver, CHBStubMessage::Response, 0x80000001);
        sendResponse(client, message);
    }
}

void CSGTmcWindowClientStub::sendResponse2()
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGTmcWindowClientResponse *message = new CSGTmcWindowClientResponse(receiver, CHBStubMessage::Response, 0x80000002);
        sendResponse(client, message);
    }
}
