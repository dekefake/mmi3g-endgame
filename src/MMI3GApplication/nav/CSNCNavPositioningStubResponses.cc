/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 _ZN26CSNCNavPositioningResponsenwEj=0x0807e738 _ZN26CSNCNavPositioningResponseC1ERK10CHBProcessij=0x081d7594 */
#include "CHBStubBase.h"
#include "CSNCNavPositioningData.h"

class CSNCNavPositioningResponse : public CHBStubMessage {
public:
    CSNCNavPositioningResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSNCNavPositioningData &payload() { return m_payload; }

private:
    CSNCNavPositioningData m_payload;
};

class CSNCNavPositioningStub : public CHBStubBase {
public:
    CSNCNavPositioningStub();
    void sendResponse0(const CNavValue81d5bcc &value) __asm__("FUN_08e5432c");
    void sendResponse1(const CProxyHandle &value1, const CNavSelectionCriteria &value2) __asm__("FUN_08e5426c");
    void sendResponse2(const CProxyHandle &value1, const int &value2, const int &value3, const int &value4) __asm__("FUN_08e5419c");
    void sendResponse3(const CProxyHandle &value1, const CHBByteBuffer &value2) __asm__("FUN_08e540dc");
};

void CSNCNavPositioningStub::sendResponse0(const CNavValue81d5bcc &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavPositioningResponse *message = new CSNCNavPositioningResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_240 = value;
        sendResponse(client, message);
    }
}

void CSNCNavPositioningStub::sendResponse1(const CProxyHandle &value1, const CNavSelectionCriteria &value2)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavPositioningResponse *message = new CSNCNavPositioningResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_256 = value1;
        message->payload().m_268 = value2;
        sendResponse(client, message);
    }
}

void CSNCNavPositioningStub::sendResponse2(const CProxyHandle &value1, const int &value2, const int &value3, const int &value4)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavPositioningResponse *message = new CSNCNavPositioningResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_256 = value1;
        message->payload().m_324 = value2;
        message->payload().m_328 = value3;
        message->payload().m_332 = value4;
        sendResponse(client, message);
    }
}

void CSNCNavPositioningStub::sendResponse3(const CProxyHandle &value1, const CHBByteBuffer &value2)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavPositioningResponse *message = new CSNCNavPositioningResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_256 = value1;
        message->payload().m_336 = value2;
        sendResponse(client, message);
    }
}
