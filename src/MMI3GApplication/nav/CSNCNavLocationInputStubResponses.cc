/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 _ZN28CSNCNavLocationInputResponsenwEj=0x0807e738 _ZN28CSNCNavLocationInputResponseC1ERK10CHBProcessij=0x081d954c */
#include "CHBStubBase.h"
#include "CSNCNavLocationInputData.h"

class CSNCNavLocationInputResponse : public CHBStubMessage {
public:
    CSNCNavLocationInputResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSNCNavLocationInputData &payload() { return m_payload; }

private:
    CSNCNavLocationInputData m_payload;
};

class CSNCNavLocationInputStub : public CHBStubBase {
public:
    CSNCNavLocationInputStub();
    void sendResponse0(const CProxyHandle &value1, const CHBString &value2) __asm__("FUN_08e55a9c");
    void sendResponse1(const CProxyHandle &value1, const CNavValue8e3b37c &value2) __asm__("FUN_08e55c84");
    void sendResponse6(const CProxyHandle &value1, const CNavSelectionCriteria &value2) __asm__("FUN_08e556b4");
    void sendResponse9(const CProxyHandle &value1, const CHBString &value2) __asm__("FUN_08e55358");
    void sendResponse10(const CProxyHandle &value) __asm__("FUN_08e552bc");
    void sendResponse11(const CProxyHandle &value1, const CHBStringList &value2) __asm__("FUN_08e55204");
    void sendResponse12(const CProxyHandle &value1, const CHBStringList &value2) __asm__("FUN_08e5514c");
};

void CSNCNavLocationInputStub::sendResponse0(const CProxyHandle &value1, const CHBString &value2)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavLocationInputResponse *message = new CSNCNavLocationInputResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_36 = value1;
        message->payload().m_48 = value2;
        sendResponse(client, message);
    }
}

void CSNCNavLocationInputStub::sendResponse1(const CProxyHandle &value1, const CNavValue8e3b37c &value2)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavLocationInputResponse *message = new CSNCNavLocationInputResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_36 = value1;
        message->payload().m_52 = value2;
        sendResponse(client, message);
    }
}

void CSNCNavLocationInputStub::sendResponse6(const CProxyHandle &value1, const CNavSelectionCriteria &value2)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavLocationInputResponse *message = new CSNCNavLocationInputResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_36 = value1;
        message->payload().m_196 = value2;
        sendResponse(client, message);
    }
}

void CSNCNavLocationInputStub::sendResponse9(const CProxyHandle &value1, const CHBString &value2)
{
    int client = findClient(0x80000009);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavLocationInputResponse *message = new CSNCNavLocationInputResponse(receiver, CHBStubMessage::Response, 0x80000009);
        message->payload().m_36 = value1;
        message->payload().m_464 = value2;
        sendResponse(client, message);
    }
}

void CSNCNavLocationInputStub::sendResponse10(const CProxyHandle &value)
{
    int client = findClient(0x8000000a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavLocationInputResponse *message = new CSNCNavLocationInputResponse(receiver, CHBStubMessage::Response, 0x8000000a);
        message->payload().m_36 = value;
        sendResponse(client, message);
    }
}

void CSNCNavLocationInputStub::sendResponse11(const CProxyHandle &value1, const CHBStringList &value2)
{
    int client = findClient(0x8000000b);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavLocationInputResponse *message = new CSNCNavLocationInputResponse(receiver, CHBStubMessage::Response, 0x8000000b);
        message->payload().m_36 = value1;
        message->payload().m_468 = value2;
        sendResponse(client, message);
    }
}

void CSNCNavLocationInputStub::sendResponse12(const CProxyHandle &value1, const CHBStringList &value2)
{
    int client = findClient(0x8000000c);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavLocationInputResponse *message = new CSNCNavLocationInputResponse(receiver, CHBStubMessage::Response, 0x8000000c);
        message->payload().m_36 = value1;
        message->payload().m_484 = value2;
        sendResponse(client, message);
    }
}
