/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN18CSmsFolderResponsenwEj=0x0807e738 _ZN18CSmsFolderResponseC1ERK10CHBProcessij=0x0895e67c */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSmsFolderResponsePayload {
    char m_pad0[4];
    int m_4;
    CHBString m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24;
    CHBString m_28;
    CHBString m_32;
    CSmsItemList m_36;
};

class CSmsFolderResponse : public CHBStubMessage {
public:
    CSmsFolderResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSmsFolderResponsePayload &payload() { return m_payload; }

private:
    CSmsFolderResponsePayload m_payload;
};

class CSmsFolderStub : public CHBStubBase {
public:
    CSmsFolderStub();
    void sendResponse0(const int &value1, const CHBString &value2) __asm__("FUN_08969194");
    void sendResponse1(const int &value) __asm__("FUN_08969104");
    void sendResponse2(const int &value) __asm__("FUN_08969074");
    void sendResponse3(const int &value1, const int &value2, const int &value3, const int &value4, const CHBString &value5, const CHBString &value6) __asm__("FUN_08968f9c");
    void sendResponse4(const int &value1, const CSmsItemList &value2) __asm__("FUN_089692e4");
};

void CSmsFolderStub::sendResponse0(const int &value1, const CHBString &value2)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSmsFolderResponse *message = new CSmsFolderResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_4 = value1;
        message->payload().m_8 = value2;
        sendResponse(client, message);
    }
}

void CSmsFolderStub::sendResponse1(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSmsFolderResponse *message = new CSmsFolderResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSmsFolderStub::sendResponse2(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSmsFolderResponse *message = new CSmsFolderResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CSmsFolderStub::sendResponse3(const int &value1, const int &value2, const int &value3, const int &value4, const CHBString &value5, const CHBString &value6)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSmsFolderResponse *message = new CSmsFolderResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_12 = value1;
        message->payload().m_16 = value2;
        message->payload().m_20 = value3;
        message->payload().m_24 = value4;
        message->payload().m_28 = value5;
        message->payload().m_32 = value6;
        sendResponse(client, message);
    }
}

void CSmsFolderStub::sendResponse4(const int &value1, const CSmsItemList &value2)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSmsFolderResponse *message = new CSmsFolderResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_4 = value1;
        message->payload().m_36 = value2;
        sendResponse(client, message);
    }
}
