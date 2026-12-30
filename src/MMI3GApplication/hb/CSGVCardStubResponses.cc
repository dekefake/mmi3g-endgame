/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CSGVCardResponsenwEj=0x0807e738 _ZN16CSGVCardResponseC1ERK10CHBProcessij=0x084cccac */
#include "CHBStubBase.h"

struct CSGVCardResponsePayload {
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    int m_28;
};

class CSGVCardResponse : public CHBStubMessage {
public:
    CSGVCardResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGVCardResponsePayload &payload() { return m_payload; }

private:
    CSGVCardResponsePayload m_payload;
};

class CSGVCardStub : public CHBStubBase {
public:
    CSGVCardStub();
    void sendResponse0(const int &value) __asm__("FUN_084cc79c");
    void sendResponse1(const int &value1, const int &value2) __asm__("FUN_084cc700");
    void sendResponse2(const int &value) __asm__("FUN_084cc66c");
    void sendResponse3(const int &value1, const int &value2, const int &value3) __asm__("FUN_084cc5c0");
    void sendResponse4(const int &value) __asm__("FUN_084cc52c");
    void sendResponse5(const int &value) __asm__("FUN_084cc498");
};

void CSGVCardStub::sendResponse0(const int &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGVCardResponse *message = new CSGVCardResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_0 = value;
        sendResponse(client, message);
    }
}

void CSGVCardStub::sendResponse1(const int &value1, const int &value2)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGVCardResponse *message = new CSGVCardResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_0 = value1;
        message->payload().m_4 = value2;
        sendResponse(client, message);
    }
}

void CSGVCardStub::sendResponse2(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGVCardResponse *message = new CSGVCardResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_8 = value;
        sendResponse(client, message);
    }
}

void CSGVCardStub::sendResponse3(const int &value1, const int &value2, const int &value3)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGVCardResponse *message = new CSGVCardResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_12 = value1;
        message->payload().m_16 = value2;
        message->payload().m_20 = value3;
        sendResponse(client, message);
    }
}

void CSGVCardStub::sendResponse4(const int &value)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGVCardResponse *message = new CSGVCardResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_24 = value;
        sendResponse(client, message);
    }
}

void CSGVCardStub::sendResponse5(const int &value)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGVCardResponse *message = new CSGVCardResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_28 = value;
        sendResponse(client, message);
    }
}
