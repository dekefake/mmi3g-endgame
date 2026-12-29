/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CSPAdbEngineeringResponsenwEj=0x0807e738 _ZN25CSPAdbEngineeringResponseC1ERK10CHBProcessij=0x09121ddc */
#include "CHBStub.h"

struct CSPAdbEngineeringResponsePayload {
    int m_0;
    int m_4;
};

class CSPAdbEngineeringResponse : public CHBStubMessage {
public:
    CSPAdbEngineeringResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPAdbEngineeringResponsePayload &payload() { return m_payload; }

private:
    CSPAdbEngineeringResponsePayload m_payload;
};

class CSPAdbEngineeringStub : public CHBStub {
public:
    void sendResponse0(const int &value1, const int &value2) __asm__("FUN_091219c8");
};

void CSPAdbEngineeringStub::sendResponse0(const int &value1, const int &value2)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPAdbEngineeringResponse *message = new CSPAdbEngineeringResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_0 = value1;
        message->payload().m_4 = value2;
        sendResponse(client, message);
    }
}
