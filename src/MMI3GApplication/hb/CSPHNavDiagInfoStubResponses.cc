/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CSPHNavDiagInfoResponsenwEj=0x0807e738 _ZN23CSPHNavDiagInfoResponseC1ERK10CHBProcessij=0x09069cb0 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSPHNavDiagInfoResponsePayload {
    char m_pad0[4];
    int m_4;
    CHBByteList m_8;
    int m_24;
};

class CSPHNavDiagInfoResponse : public CHBStubMessage {
public:
    CSPHNavDiagInfoResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHNavDiagInfoResponsePayload &payload() { return m_payload; }

private:
    CSPHNavDiagInfoResponsePayload m_payload;
};

class CSPHNavDiagInfoStub : public CHBStubBase {
public:
    CSPHNavDiagInfoStub();
    void sendResponse0(const int &value1, const CHBByteList &value2) __asm__("FUN_09068e64");
    void sendResponse1(const int &value) __asm__("FUN_09068dd0");
};

void CSPHNavDiagInfoStub::sendResponse0(const int &value1, const CHBByteList &value2)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavDiagInfoResponse *message = new CSPHNavDiagInfoResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_4 = value1;
        message->payload().m_8 = value2;
        sendResponse(client, message);
    }
}

void CSPHNavDiagInfoStub::sendResponse1(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHNavDiagInfoResponse *message = new CSPHNavDiagInfoResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_24 = value;
        sendResponse(client, message);
    }
}
