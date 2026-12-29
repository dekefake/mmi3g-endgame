/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSGSActiveHMIResponsenwEj=0x0807e738 _ZN21CSGSActiveHMIResponseC1ERK10CHBProcessij=0x08dce0f8 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSGSActiveHMIResponsePayload {
    int m_0;
    int m_4;
    int m_8;
    CNavLocation m_12;
    int m_44;
    CNavLocation m_48;
};

class CSGSActiveHMIResponse : public CHBStubMessage {
public:
    CSGSActiveHMIResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGSActiveHMIResponsePayload &payload() { return m_payload; }

private:
    CSGSActiveHMIResponsePayload m_payload;
};

class CSGSActiveHMIStub : public CHBStubBase {
public:
    CSGSActiveHMIStub();
    void sendResponse0(const int &value1, const int &value2, const int &value3) __asm__("FUN_08dcd92c");
    void sendResponse1(const int &value) __asm__("FUN_08dcd898");
    void sendResponse2(const int &value1, const CNavLocation &value2, const int &value3) __asm__("FUN_08dcd7e0");
    void sendResponse3(const int &value1, const CNavLocation &value2, const int &value3) __asm__("FUN_08dcd728");
    void sendResponse4() __asm__("FUN_08dcd9dc");
};

void CSGSActiveHMIStub::sendResponse0(const int &value1, const int &value2, const int &value3)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGSActiveHMIResponse *message = new CSGSActiveHMIResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_0 = value1;
        message->payload().m_4 = value2;
        message->payload().m_8 = value3;
        sendResponse(client, message);
    }
}

void CSGSActiveHMIStub::sendResponse1(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGSActiveHMIResponse *message = new CSGSActiveHMIResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_0 = value;
        sendResponse(client, message);
    }
}

void CSGSActiveHMIStub::sendResponse2(const int &value1, const CNavLocation &value2, const int &value3)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGSActiveHMIResponse *message = new CSGSActiveHMIResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_0 = value1;
        message->payload().m_12 = value2;
        message->payload().m_44 = value3;
        sendResponse(client, message);
    }
}

void CSGSActiveHMIStub::sendResponse3(const int &value1, const CNavLocation &value2, const int &value3)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGSActiveHMIResponse *message = new CSGSActiveHMIResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_0 = value1;
        message->payload().m_48 = value2;
        message->payload().m_44 = value3;
        sendResponse(client, message);
    }
}

void CSGSActiveHMIStub::sendResponse4()
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGSActiveHMIResponse *message = new CSGSActiveHMIResponse(receiver, CHBStubMessage::Response, 0x80000004);
        sendResponse(client, message);
    }
}
