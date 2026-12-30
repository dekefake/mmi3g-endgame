/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CSPHTmcResponsenwEj=0x0807e738 _ZN15CSPHTmcResponseC1ERK10CHBProcessij=0x0906c2ac */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSPHTmcResponsePayload {
    char m_pad0[32];
    int m_32;
    CHBString m_36;
    CHBString m_40;
    CHBString m_44;
    CHBString m_48;
    CHBString m_52;
    CTmcEventDetailsList m_56;
    int m_252;
    int m_256;
};

class CSPHTmcResponse : public CHBStubMessage {
public:
    CSPHTmcResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHTmcResponsePayload &payload() { return m_payload; }

private:
    CSPHTmcResponsePayload m_payload;
};

class CSPHTmcStub : public CHBStubBase {
public:
    CSPHTmcStub();
    void responseWindowChange(const int &value) __asm__("FUN_0906a6a8");
    void responsePhonemesForTmcMsg(const CHBString &value1, const CHBString &value2, const CHBString &value3, const CHBString &value4, const CHBString &value5) __asm__("FUN_0906a5d4");
    void responseTmcWindowOne(const CTmcEventDetailsList &value1, const int &value2, const int &value3) __asm__("FUN_0906b32c");
    void responseTmcWindowTwo(const CTmcEventDetailsList &value1, const int &value2, const int &value3) __asm__("FUN_0906b26c");
    void responseTmcWindowThree(const CTmcEventDetailsList &value1, const int &value2, const int &value3) __asm__("FUN_0906b1ac");
};

void CSPHTmcStub::responseWindowChange(const int &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTmcResponse *message = new CSPHTmcResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_32 = value;
        sendResponse(client, message);
    }
}

void CSPHTmcStub::responsePhonemesForTmcMsg(const CHBString &value1, const CHBString &value2, const CHBString &value3, const CHBString &value4, const CHBString &value5)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTmcResponse *message = new CSPHTmcResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_36 = value1;
        message->payload().m_40 = value2;
        message->payload().m_44 = value3;
        message->payload().m_48 = value4;
        message->payload().m_52 = value5;
        sendResponse(client, message);
    }
}

void CSPHTmcStub::responseTmcWindowOne(const CTmcEventDetailsList &value1, const int &value2, const int &value3)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTmcResponse *message = new CSPHTmcResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_56 = value1;
        message->payload().m_252 = value2;
        message->payload().m_256 = value3;
        sendResponse(client, message);
    }
}

void CSPHTmcStub::responseTmcWindowTwo(const CTmcEventDetailsList &value1, const int &value2, const int &value3)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTmcResponse *message = new CSPHTmcResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_56 = value1;
        message->payload().m_252 = value2;
        message->payload().m_256 = value3;
        sendResponse(client, message);
    }
}

void CSPHTmcStub::responseTmcWindowThree(const CTmcEventDetailsList &value1, const int &value2, const int &value3)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHTmcResponse *message = new CSPHTmcResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_56 = value1;
        message->payload().m_252 = value2;
        message->payload().m_256 = value3;
        sendResponse(client, message);
    }
}
