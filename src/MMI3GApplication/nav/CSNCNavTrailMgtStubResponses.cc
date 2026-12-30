/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 _ZN23CSNCNavTrailMgtResponsenwEj=0x0807e738 _ZN23CSNCNavTrailMgtResponseC1ERK10CHBProcessij=0x081ddcbc */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSNCNavTrailMgtResponsePayload {
    CProxyHandle m_0;
    int m_12;
    CNavRoadSegmentId m_16;
    int m_36;
    int m_40;
    int m_44;
};

class CSNCNavTrailMgtResponse : public CHBStubMessage {
public:
    CSNCNavTrailMgtResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSNCNavTrailMgtResponsePayload &payload() { return m_payload; }

private:
    CSNCNavTrailMgtResponsePayload m_payload;
};

class CSNCNavTrailMgtStub : public CHBStubBase {
public:
    CSNCNavTrailMgtStub();
    void sendResponse0(const CProxyHandle &value1, const int &value2) __asm__("FUN_08e57614");
    void sendResponse1(const CProxyHandle &value1, const CNavRoadSegmentId &value2) __asm__("FUN_08e57564");
    void sendResponse2(const CProxyHandle &value1, const CNavRoadSegmentId &value2) __asm__("FUN_08e574b4");
    void sendResponse3(const CProxyHandle &value1, const CNavRoadSegmentId &value2) __asm__("FUN_08e57404");
    void sendResponse4(const CProxyHandle &value1, const CNavRoadSegmentId &value2) __asm__("FUN_08e57354");
    void sendResponse5(const CProxyHandle &value1, const int &value2, const int &value3, const int &value4) __asm__("FUN_08e57294");
};

void CSNCNavTrailMgtStub::sendResponse0(const CProxyHandle &value1, const int &value2)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavTrailMgtResponse *message = new CSNCNavTrailMgtResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_0 = value1;
        message->payload().m_12 = value2;
        sendResponse(client, message);
    }
}

void CSNCNavTrailMgtStub::sendResponse1(const CProxyHandle &value1, const CNavRoadSegmentId &value2)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavTrailMgtResponse *message = new CSNCNavTrailMgtResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_0 = value1;
        message->payload().m_16 = value2;
        sendResponse(client, message);
    }
}

void CSNCNavTrailMgtStub::sendResponse2(const CProxyHandle &value1, const CNavRoadSegmentId &value2)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavTrailMgtResponse *message = new CSNCNavTrailMgtResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_0 = value1;
        message->payload().m_16 = value2;
        sendResponse(client, message);
    }
}

void CSNCNavTrailMgtStub::sendResponse3(const CProxyHandle &value1, const CNavRoadSegmentId &value2)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavTrailMgtResponse *message = new CSNCNavTrailMgtResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_0 = value1;
        message->payload().m_16 = value2;
        sendResponse(client, message);
    }
}

void CSNCNavTrailMgtStub::sendResponse4(const CProxyHandle &value1, const CNavRoadSegmentId &value2)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavTrailMgtResponse *message = new CSNCNavTrailMgtResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_0 = value1;
        message->payload().m_16 = value2;
        sendResponse(client, message);
    }
}

void CSNCNavTrailMgtStub::sendResponse5(const CProxyHandle &value1, const int &value2, const int &value3, const int &value4)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavTrailMgtResponse *message = new CSNCNavTrailMgtResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_0 = value1;
        message->payload().m_36 = value2;
        message->payload().m_40 = value3;
        message->payload().m_44 = value4;
        sendResponse(client, message);
    }
}
