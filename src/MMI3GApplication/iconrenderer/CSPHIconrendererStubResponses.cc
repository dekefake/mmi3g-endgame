/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN24CSPHIconrendererResponsenwEj=0x0807e738 _ZN24CSPHIconrendererResponseC1ERK10CHBProcessij=0x0905f7c8 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSPHIconrendererResponsePayload {
    int m_0;
    IconRenderingInformation m_4;
};

class CSPHIconrendererResponse : public CHBStubMessage {
public:
    CSPHIconrendererResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHIconrendererResponsePayload &payload() { return m_payload; }

private:
    CSPHIconrendererResponsePayload m_payload;
};

class CSPHIconrendererStub : public CHBStubBase {
public:
    CSPHIconrendererStub();
    void responseResourceIdForTMCEventIcon(const int &value) __asm__("FUN_0905e974");
    void responseResourceIdForPOIIcon(const int &value) __asm__("FUN_0905e8e4");
    void responseRenderingInformationForRoadIcon(const int &value1, const IconRenderingInformation &value2) __asm__("FUN_0905e83c");
};

void CSPHIconrendererStub::responseResourceIdForTMCEventIcon(const int &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHIconrendererResponse *message = new CSPHIconrendererResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_0 = value;
        sendResponse(client, message);
    }
}

void CSPHIconrendererStub::responseResourceIdForPOIIcon(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHIconrendererResponse *message = new CSPHIconrendererResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_0 = value;
        sendResponse(client, message);
    }
}

void CSPHIconrendererStub::responseRenderingInformationForRoadIcon(const int &value1, const IconRenderingInformation &value2)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHIconrendererResponse *message = new CSPHIconrendererResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_0 = value1;
        message->payload().m_4 = value2;
        sendResponse(client, message);
    }
}
