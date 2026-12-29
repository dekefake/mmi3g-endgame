/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CSPHProfileManagerResponsenwEj=0x0807e738 _ZN26CSPHProfileManagerResponseC1ERK10CHBProcessij=0x091a10e4 */
#include "CHBStub.h"

struct CSPHProfileManagerResponseValues {
    int m_0[4];
    int m_16;
    int m_20;
    int m_24[7];
};

struct CSPHProfileManagerResponsePayload {
    int m_0[16];
    CSPHProfileManagerResponseValues m_values;
};

class CSPHProfileManagerResponse : public CHBStubMessage {
public:
    CSPHProfileManagerResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHProfileManagerResponsePayload &payload() { return m_payload; }
    CSPHProfileManagerResponseValues &values() { return m_payload.m_values; }

private:
    CSPHProfileManagerResponsePayload m_payload;
};

class CSPHProfileManagerStub : public CHBStub {
public:
    void sendMoveHomeProfileResultResponse(const int &value) __asm__("FUN_0919efe0");
    void sendDeleteProfilesResultResponse(const int &value) __asm__("FUN_0919f078");
    void sendSetProfileNameResultResponse(const int &value) __asm__("FUN_0919f110");
    void sendSavePINresultResponse(const int &value) __asm__("FUN_0919f1a8");
    void sendSetPINresultResponse(const int &value) __asm__("FUN_0919f240");
    void sendSelectActiveProfileResultResponse(const int &value) __asm__("FUN_0919f2d8");
    void sendRestartDownloadResultResponse(const int &a, const int &b) __asm__("FUN_0919f4e8");
    void sendDownloadToProfileResultResponse(const int &a, const int &b) __asm__("FUN_0919f58c");
};

void CSPHProfileManagerStub::sendMoveHomeProfileResultResponse(const int &value)
{
    int client = findClient(0x8000000a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHProfileManagerResponse *message = new CSPHProfileManagerResponse(receiver, CHBStubMessage::Response, 0x8000000a);
        message->values().m_16 = value;
        sendResponse(client, message);
    }
}

void CSPHProfileManagerStub::sendDeleteProfilesResultResponse(const int &value)
{
    int client = findClient(0x80000008);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHProfileManagerResponse *message = new CSPHProfileManagerResponse(receiver, CHBStubMessage::Response, 0x80000008);
        message->values().m_16 = value;
        sendResponse(client, message);
    }
}

void CSPHProfileManagerStub::sendSetProfileNameResultResponse(const int &value)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHProfileManagerResponse *message = new CSPHProfileManagerResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->values().m_16 = value;
        sendResponse(client, message);
    }
}

void CSPHProfileManagerStub::sendSavePINresultResponse(const int &value)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHProfileManagerResponse *message = new CSPHProfileManagerResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->values().m_16 = value;
        sendResponse(client, message);
    }
}

void CSPHProfileManagerStub::sendSetPINresultResponse(const int &value)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHProfileManagerResponse *message = new CSPHProfileManagerResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->values().m_16 = value;
        sendResponse(client, message);
    }
}

void CSPHProfileManagerStub::sendSelectActiveProfileResultResponse(const int &value)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHProfileManagerResponse *message = new CSPHProfileManagerResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->values().m_16 = value;
        sendResponse(client, message);
    }
}

void CSPHProfileManagerStub::sendRestartDownloadResultResponse(const int &a, const int &b)
{
    int client = findClient(0x80000009);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHProfileManagerResponse *message = new CSPHProfileManagerResponse(receiver, CHBStubMessage::Response, 0x80000009);
        message->values().m_16 = a;
        message->values().m_20 = b;
        sendResponse(client, message);
    }
}

void CSPHProfileManagerStub::sendDownloadToProfileResultResponse(const int &a, const int &b)
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHProfileManagerResponse *message = new CSPHProfileManagerResponse(receiver, CHBStubMessage::Response, 0x80000007);
        message->values().m_16 = a;
        message->values().m_20 = b;
        sendResponse(client, message);
    }
}
