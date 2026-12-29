/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CSPHTmcEngineeringResponsenwEj=0x0807e738 _ZN26CSPHTmcEngineeringResponseC1ERK10CHBProcessij=0x0906df64 */
#include "CHBStubBase.h"

struct CSPHTmcEngineeringResponsePayload {
    int m_0;
    int m_4;
};

class CSPHTmcEngineeringResponse : public CHBStubMessage {
public:
    CSPHTmcEngineeringResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHTmcEngineeringResponsePayload &payload() { return m_payload; }

private:
    CSPHTmcEngineeringResponsePayload m_payload;
};

class CSPHTmcEngineeringStub : public CHBStubBase {
public:
    CSPHTmcEngineeringStub();
    void sendResponse0(const int &value) __asm__("FUN_0906d294");
    void sendResponse1(const int &value) __asm__("FUN_0906d204");
};

void CSPHTmcEngineeringStub::sendResponse0(const int &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTmcEngineeringResponse *message = new CSPHTmcEngineeringResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_0 = value;
        sendResponse(client, message);
    }
}

void CSPHTmcEngineeringStub::sendResponse1(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTmcEngineeringResponse *message = new CSPHTmcEngineeringResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}
