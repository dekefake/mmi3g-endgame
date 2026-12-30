/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN29CSGHDTunerEngineeringResponsenwEj=0x0807e738 _ZN29CSGHDTunerEngineeringResponseC1ERK10CHBProcessij=0x0844299c */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSGHDTunerEngineeringResponsePayload {
    char m_pad0[32];
    CHDTunerTestMode m_32;
};

class CSGHDTunerEngineeringResponse : public CHBStubMessage {
public:
    CSGHDTunerEngineeringResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGHDTunerEngineeringResponsePayload &payload() { return m_payload; }

private:
    CSGHDTunerEngineeringResponsePayload m_payload;
};

class CSGHDTunerEngineeringStub : public CHBStubBase {
public:
    CSGHDTunerEngineeringStub();
    void sendResponse0(const CHDTunerTestMode &value) __asm__("FUN_08442388");
};

void CSGHDTunerEngineeringStub::sendResponse0(const CHDTunerTestMode &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGHDTunerEngineeringResponse *message = new CSGHDTunerEngineeringResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_32 = value;
        sendResponse(client, message);
    }
}
