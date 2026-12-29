/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN15CSPHSMSResponsenwEj=0x0807e738 _ZN15CSPHSMSResponseC1ERK10CHBProcessij=0x091a91c8 */
#include "CHBStub.h"

struct CSPHSMSResponseValues {
    int m_0[8];
    int m_32;
    int m_36[18];
};

struct CSPHSMSResponsePayload {
    int m_0[16];
    CSPHSMSResponseValues m_values;
};

class CSPHSMSResponse : public CHBStubMessage {
public:
    CSPHSMSResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHSMSResponsePayload &payload() { return m_payload; }
    CSPHSMSResponseValues &values() { return m_payload.m_values; }

private:
    CSPHSMSResponsePayload m_payload;
};

class CSPHSMSStub : public CHBStub {
public:
    void sendSetStoreSMOnSendResponse(const int &value) __asm__("FUN_091a71a4");
    void sendSetDeliveryReportResponse(const int &value) __asm__("FUN_091a723c");
    void sendSetValidityPeriodResponse(const int &value) __asm__("FUN_091a72d4");
    void sendSetCenterNumberResponse(const int &value) __asm__("FUN_091a736c");
    void sendDeleteAllSMResponse(const int &value) __asm__("FUN_091a7404");
    void sendDeleteSMResponse(const int &value) __asm__("FUN_091a749c");
    void sendStoreTextSMResponse(const int &value) __asm__("FUN_091a7534");
    void sendSendTextSMResponse(const int &value) __asm__("FUN_091a75cc");
    void sendSetSMStatusReadResponse(const int &value) __asm__("FUN_091a7664");
};

void CSPHSMSStub::sendSetStoreSMOnSendResponse(const int &value)
{
    int client = findClient(0x80000009);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSMSResponse *message = new CSPHSMSResponse(receiver, CHBStubMessage::Response, 0x80000009);
        message->values().m_32 = value;
        sendResponse(client, message);
    }
}

void CSPHSMSStub::sendSetDeliveryReportResponse(const int &value)
{
    int client = findClient(0x80000008);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSMSResponse *message = new CSPHSMSResponse(receiver, CHBStubMessage::Response, 0x80000008);
        message->values().m_32 = value;
        sendResponse(client, message);
    }
}

void CSPHSMSStub::sendSetValidityPeriodResponse(const int &value)
{
    int client = findClient(0x80000007);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSMSResponse *message = new CSPHSMSResponse(receiver, CHBStubMessage::Response, 0x80000007);
        message->values().m_32 = value;
        sendResponse(client, message);
    }
}

void CSPHSMSStub::sendSetCenterNumberResponse(const int &value)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSMSResponse *message = new CSPHSMSResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->values().m_32 = value;
        sendResponse(client, message);
    }
}

void CSPHSMSStub::sendDeleteAllSMResponse(const int &value)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSMSResponse *message = new CSPHSMSResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->values().m_32 = value;
        sendResponse(client, message);
    }
}

void CSPHSMSStub::sendDeleteSMResponse(const int &value)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSMSResponse *message = new CSPHSMSResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->values().m_32 = value;
        sendResponse(client, message);
    }
}

void CSPHSMSStub::sendStoreTextSMResponse(const int &value)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSMSResponse *message = new CSPHSMSResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->values().m_32 = value;
        sendResponse(client, message);
    }
}

void CSPHSMSStub::sendSendTextSMResponse(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSMSResponse *message = new CSPHSMSResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->values().m_32 = value;
        sendResponse(client, message);
    }
}

void CSPHSMSStub::sendSetSMStatusReadResponse(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSMSResponse *message = new CSPHSMSResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->values().m_32 = value;
        sendResponse(client, message);
    }
}
