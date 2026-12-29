/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSPHCarComfortResponsenwEj=0x0807e738 _ZN22CSPHCarComfortResponseC1ERK10CHBProcessij=0x0915078c */
#include "CHBStub.h"

struct CSPHCarComfortResponsePayload {
    int m_0[105];
};

class CSPHCarComfortResponse : public CHBStubMessage {
public:
    CSPHCarComfortResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHCarComfortResponsePayload &payload() { return m_payload; }

private:
    CSPHCarComfortResponsePayload m_payload;
};

class CSPHCarComfortStub : public CHBStub {
public:
    void sendAcknowledgeRDKSavePressuresResponse() __asm__("FUN_0914c89c");
    void sendAcknowledgeRDKEducateSensorsResponse() __asm__("FUN_0914c924");
};

void CSPHCarComfortStub::sendAcknowledgeRDKSavePressuresResponse()
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHCarComfortResponse *message = new CSPHCarComfortResponse(receiver, CHBStubMessage::Response, 0x80000001);
        sendResponse(client, message);
    }
}

void CSPHCarComfortStub::sendAcknowledgeRDKEducateSensorsResponse()
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHCarComfortResponse *message = new CSPHCarComfortResponse(receiver, CHBStubMessage::Response, 0x80000000);
        sendResponse(client, message);
    }
}
