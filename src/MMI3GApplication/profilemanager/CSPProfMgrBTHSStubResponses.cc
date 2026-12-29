/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSPProfMgrBTHSResponsenwEj=0x0807e738 _ZN22CSPProfMgrBTHSResponseC1ERK10CHBProcessij=0x091d2068 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSPProfMgrBTHSResponsePayload {
    int m_0;
    CProfileSizeList m_4;
};

class CSPProfMgrBTHSResponse : public CHBStubMessage {
public:
    CSPProfMgrBTHSResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPProfMgrBTHSResponsePayload &payload() { return m_payload; }

private:
    CSPProfMgrBTHSResponsePayload m_payload;
};

class CSPProfMgrBTHSStub : public CHBStubBase {
public:
    CSPProfMgrBTHSStub();
    void sendResponse0(const int &value1, const CProfileSizeList &value2) __asm__("FUN_091d13bc");
};

void CSPProfMgrBTHSStub::sendResponse0(const int &value1, const CProfileSizeList &value2)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPProfMgrBTHSResponse *message = new CSPProfMgrBTHSResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_0 = value1;
        message->payload().m_4 = value2;
        sendResponse(client, message);
    }
}
