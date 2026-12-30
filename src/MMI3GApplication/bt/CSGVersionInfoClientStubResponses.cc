/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN28CSGVersionInfoClientResponsenwEj=0x0807e738 _ZN28CSGVersionInfoClientResponseC1ERK10CHBProcessij=0x08fba7cc */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSGVersionInfoClientResponsePayload {
    CVersionInfoData m_0;
};

class CSGVersionInfoClientResponse : public CHBStubMessage {
public:
    CSGVersionInfoClientResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGVersionInfoClientResponsePayload &payload() { return m_payload; }

private:
    CSGVersionInfoClientResponsePayload m_payload;
};

class CSGVersionInfoClientStub : public CHBStubBase {
public:
    CSGVersionInfoClientStub();
    void sendResponse0(const CVersionInfoData &value) __asm__("FUN_08fb9a54");
};

void CSGVersionInfoClientStub::sendResponse0(const CVersionInfoData &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGVersionInfoClientResponse *message = new CSGVersionInfoClientResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_0 = value;
        sendResponse(client, message);
    }
}
