/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 _ZN28CSNCNavRouteGuidanceResponsenwEj=0x0807e738 _ZN28CSNCNavRouteGuidanceResponseC1ERK10CHBProcessij=0x081d2194 */
#include "CHBStubBase.h"
#include "CSNCNavRouteGuidanceData.h"

class CSNCNavRouteGuidanceResponse : public CHBStubMessage {
public:
    CSNCNavRouteGuidanceResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSNCNavRouteGuidanceData &payload() { return m_payload; }

private:
    CSNCNavRouteGuidanceData m_payload;
};

class CSNCNavRouteGuidanceStub : public CHBStubBase {
public:
    CSNCNavRouteGuidanceStub();
    void sendResponse0(const CProxyHandle &value1, const unsigned short &value2, const CNavValue81cfc56 &value3) __asm__("FUN_08e5120c");
    void sendResponse1(const CProxyHandle &value1, const unsigned short &value2, const CNavValue81cfc56 &value3) __asm__("FUN_08e5113c");
    void sendResponse2(const CProxyHandle &value1, const unsigned short &value2, const unsigned char &value3, const CNavValue81cfc56 &value4) __asm__("FUN_08e51060");
    void sendResponse3(const CProxyHandle &value1, const int &value2, const int &value3, const int &value4) __asm__("FUN_08e50f8c");
    void sendResponse4(const CProxyHandle &value1, const unsigned short &value2, const CNavValue81cfcf4 &value3) __asm__("FUN_08e50ebc");
};

void CSNCNavRouteGuidanceStub::sendResponse0(const CProxyHandle &value1, const unsigned short &value2, const CNavValue81cfc56 &value3)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavRouteGuidanceResponse *message = new CSNCNavRouteGuidanceResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_348 = value1;
        message->payload().m_360 = value2;
        message->payload().m_362 = value3;
        sendResponse(client, message);
    }
}

void CSNCNavRouteGuidanceStub::sendResponse1(const CProxyHandle &value1, const unsigned short &value2, const CNavValue81cfc56 &value3)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavRouteGuidanceResponse *message = new CSNCNavRouteGuidanceResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_348 = value1;
        message->payload().m_360 = value2;
        message->payload().m_362 = value3;
        sendResponse(client, message);
    }
}

void CSNCNavRouteGuidanceStub::sendResponse2(const CProxyHandle &value1, const unsigned short &value2, const unsigned char &value3, const CNavValue81cfc56 &value4)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavRouteGuidanceResponse *message = new CSNCNavRouteGuidanceResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_348 = value1;
        message->payload().m_360 = value2;
        message->payload().m_370 = value3;
        message->payload().m_362 = value4;
        sendResponse(client, message);
    }
}

void CSNCNavRouteGuidanceStub::sendResponse3(const CProxyHandle &value1, const int &value2, const int &value3, const int &value4)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavRouteGuidanceResponse *message = new CSNCNavRouteGuidanceResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_348 = value1;
        message->payload().m_372 = value2;
        message->payload().m_376 = value3;
        message->payload().m_380 = value4;
        sendResponse(client, message);
    }
}

void CSNCNavRouteGuidanceStub::sendResponse4(const CProxyHandle &value1, const unsigned short &value2, const CNavValue81cfcf4 &value3)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavRouteGuidanceResponse *message = new CSNCNavRouteGuidanceResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_348 = value1;
        message->payload().m_360 = value2;
        message->payload().m_384 = value3;
        sendResponse(client, message);
    }
}
