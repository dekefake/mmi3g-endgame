/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSPHCarComfortResponsenwEj=0x0807e738 _ZN22CSPHCarComfortResponseC1ERK10CHBProcessij=0x0915078c */
#include "CHBStubBase.h"

struct CSPHCarComfortResponsePayload {
    char m_pad0[420];
};

class CSPHCarComfortResponse : public CHBStubMessage {
public:
    CSPHCarComfortResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHCarComfortResponsePayload &payload() { return m_payload; }

private:
    CSPHCarComfortResponsePayload m_payload;
};

class CSPHCarComfortStub : public CHBStubBase {
public:
    CSPHCarComfortStub();
    CSPHCarComfortResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_0914c85c");
    void responseAcknowledgeRDKEducateSensors() __asm__("FUN_0914c924");
    void responseAcknowledgeRDKSavePressures() __asm__("FUN_0914c89c");
};

void CSPHCarComfortStub::responseAcknowledgeRDKEducateSensors()
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHCarComfortResponse *message = new CSPHCarComfortResponse(receiver, CHBStubMessage::Response, 0x80000000);
        sendResponse(client, message);
    }
}

void CSPHCarComfortStub::responseAcknowledgeRDKSavePressures()
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHCarComfortResponse *message = new CSPHCarComfortResponse(receiver, CHBStubMessage::Response, 0x80000001);
        sendResponse(client, message);
    }
}

CSPHCarComfortResponse *CSPHCarComfortStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHCarComfortResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
