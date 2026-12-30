/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSGMmeExploreResponsenwEj=0x0807e738 _ZN21CSGMmeExploreResponseC1ERK10CHBProcessij=0x08454de4 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSGMmeExploreResponsePayload {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    CHBString m_16;
    CHBString m_20;
    CMmeExploreResponse2Value1 m_24;
};

class CSGMmeExploreResponse : public CHBStubMessage {
public:
    CSGMmeExploreResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGMmeExploreResponsePayload &payload() { return m_payload; }

private:
    CSGMmeExploreResponsePayload m_payload;
};

class CSGMmeExploreStub : public CHBStubBase {
public:
    CSGMmeExploreStub();
    void sendResponse0(const int &value1, const int &value2, const int &value3, const int &value4) __asm__("FUN_08453d18");
    void sendResponse1(const int &value1, const int &value2, const int &value3, const int &value4) __asm__("FUN_08453bc4");
    void sendResponse2(const int &value1, const CMmeExploreResponse2Value1 &value2, const int &value3) __asm__("FUN_08453dd4");
    void sendResponse3(const int &value) __asm__("FUN_08453c80");
    void sendResponse4(const int &value1, const CHBString &value2, const CHBString &value3, const int &value4, const int &value5, const int &value6) __asm__("FUN_08453ae8");
};

void CSGMmeExploreStub::sendResponse0(const int &value1, const int &value2, const int &value3, const int &value4)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGMmeExploreResponse *message = new CSGMmeExploreResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_0 = value1;
        message->payload().m_4 = value2;
        message->payload().m_8 = value3;
        message->payload().m_12 = value4;
        sendResponse(client, message);
    }
}

void CSGMmeExploreStub::sendResponse1(const int &value1, const int &value2, const int &value3, const int &value4)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGMmeExploreResponse *message = new CSGMmeExploreResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_0 = value1;
        message->payload().m_4 = value2;
        message->payload().m_8 = value3;
        message->payload().m_12 = value4;
        sendResponse(client, message);
    }
}

void CSGMmeExploreStub::sendResponse2(const int &value1, const CMmeExploreResponse2Value1 &value2, const int &value3)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGMmeExploreResponse *message = new CSGMmeExploreResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_0 = value1;
        message->payload().m_24 = value2;
        message->payload().m_8 = value3;
        sendResponse(client, message);
    }
}

void CSGMmeExploreStub::sendResponse3(const int &value)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGMmeExploreResponse *message = new CSGMmeExploreResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_8 = value;
        sendResponse(client, message);
    }
}

void CSGMmeExploreStub::sendResponse4(const int &value1, const CHBString &value2, const CHBString &value3, const int &value4, const int &value5, const int &value6)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGMmeExploreResponse *message = new CSGMmeExploreResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_0 = value1;
        message->payload().m_16 = value2;
        message->payload().m_20 = value3;
        message->payload().m_4 = value4;
        message->payload().m_8 = value5;
        message->payload().m_12 = value6;
        sendResponse(client, message);
    }
}
