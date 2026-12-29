/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 _ZN24CSNCWPNavigationResponsenwEj=0x0807e738 _ZN24CSNCWPNavigationResponseC1ERK10CHBProcessij=0x081e0a64 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSNCWPNavigationResponsePayload {
    char m_pad0[228];
    CProxyHandle m_228;
    unsigned char m_240;
    CNavWaypointList m_244;
    CNavSelectionCriteria m_1352;
    int m_1408;
    int m_1412;
    int m_1416;
    int m_1420;
    unsigned char m_1424;
    unsigned short m_1426;
    unsigned short m_1428;
    unsigned short m_1430;
    int m_1432;
    CNavWaypointList m_1436;
    char m_pad2544[46];
    unsigned short m_2590;
    unsigned short m_2592;
    unsigned short m_2594;
    unsigned short m_2596;
    unsigned short m_2598;
    int m_2600;
    int m_2604;
    int m_2608;
};

class CSNCWPNavigationResponse : public CHBStubMessage {
public:
    CSNCWPNavigationResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSNCWPNavigationResponsePayload &payload() { return m_payload; }

private:
    CSNCWPNavigationResponsePayload m_payload;
};

class CSNCWPNavigationStub : public CHBStubBase {
public:
    CSNCWPNavigationStub();
    void sendResponse0(const CProxyHandle &value1, const unsigned char &value2, const CNavWaypointList &value3) __asm__("FUN_08e58808");
    void sendResponse1(const CProxyHandle &value1, const CNavSelectionCriteria &value2) __asm__("FUN_08e58748");
    void sendResponse2(const CProxyHandle &value1, const int &value2) __asm__("FUN_08e58694");
    void sendResponse3(const CProxyHandle &value1, const int &value2) __asm__("FUN_08e585e0");
    void sendResponse4(const CProxyHandle &value1, const int &value2, const int &value3, const unsigned char &value4, const unsigned short &value5, const unsigned short &value6, const unsigned short &value7) __asm__("FUN_08e584e8");
    void sendResponse5(const CProxyHandle &value) __asm__("FUN_08e58448");
    void sendResponse6(const CProxyHandle &value1, const int &value2, const CNavWaypointList &value3) __asm__("FUN_08e58378");
    void sendResponse8(const CProxyHandle &value1, const unsigned short &value2, const unsigned short &value3, const unsigned short &value4, const unsigned short &value5) __asm__("FUN_08e5819c");
    void sendResponse9(const CProxyHandle &value1, const unsigned short &value2) __asm__("FUN_08e580e8");
    void sendResponse10(const CProxyHandle &value) __asm__("FUN_08e58048");
    void sendResponse11(const CProxyHandle &value1, const int &value2, const int &value3, const int &value4) __asm__("FUN_08e57f78");
};

void CSNCWPNavigationStub::sendResponse0(const CProxyHandle &value1, const unsigned char &value2, const CNavWaypointList &value3)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCWPNavigationResponse *message = new CSNCWPNavigationResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_228 = value1;
        message->payload().m_240 = value2;
        message->payload().m_244 = value3;
        sendResponse(client, message);
    }
}

void CSNCWPNavigationStub::sendResponse1(const CProxyHandle &value1, const CNavSelectionCriteria &value2)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCWPNavigationResponse *message = new CSNCWPNavigationResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_228 = value1;
        message->payload().m_1352 = value2;
        sendResponse(client, message);
    }
}

void CSNCWPNavigationStub::sendResponse2(const CProxyHandle &value1, const int &value2)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCWPNavigationResponse *message = new CSNCWPNavigationResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_228 = value1;
        message->payload().m_1408 = value2;
        sendResponse(client, message);
    }
}

void CSNCWPNavigationStub::sendResponse3(const CProxyHandle &value1, const int &value2)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCWPNavigationResponse *message = new CSNCWPNavigationResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_228 = value1;
        message->payload().m_1412 = value2;
        sendResponse(client, message);
    }
}

void CSNCWPNavigationStub::sendResponse4(const CProxyHandle &value1, const int &value2, const int &value3, const unsigned char &value4, const unsigned short &value5, const unsigned short &value6, const unsigned short &value7)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCWPNavigationResponse *message = new CSNCWPNavigationResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_228 = value1;
        message->payload().m_1416 = value2;
        message->payload().m_1420 = value3;
        message->payload().m_1424 = value4;
        message->payload().m_1426 = value5;
        message->payload().m_1428 = value6;
        message->payload().m_1430 = value7;
        sendResponse(client, message);
    }
}

void CSNCWPNavigationStub::sendResponse5(const CProxyHandle &value)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCWPNavigationResponse *message = new CSNCWPNavigationResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_228 = value;
        sendResponse(client, message);
    }
}

void CSNCWPNavigationStub::sendResponse6(const CProxyHandle &value1, const int &value2, const CNavWaypointList &value3)
{
    int client = findClient(0x80000006);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCWPNavigationResponse *message = new CSNCWPNavigationResponse(receiver, CHBStubMessage::Response, 0x80000006);
        message->payload().m_228 = value1;
        message->payload().m_1432 = value2;
        message->payload().m_1436 = value3;
        sendResponse(client, message);
    }
}

void CSNCWPNavigationStub::sendResponse8(const CProxyHandle &value1, const unsigned short &value2, const unsigned short &value3, const unsigned short &value4, const unsigned short &value5)
{
    int client = findClient(0x80000008);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCWPNavigationResponse *message = new CSNCWPNavigationResponse(receiver, CHBStubMessage::Response, 0x80000008);
        message->payload().m_228 = value1;
        message->payload().m_2590 = value2;
        message->payload().m_2592 = value3;
        message->payload().m_2594 = value4;
        message->payload().m_2596 = value5;
        sendResponse(client, message);
    }
}

void CSNCWPNavigationStub::sendResponse9(const CProxyHandle &value1, const unsigned short &value2)
{
    int client = findClient(0x80000009);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCWPNavigationResponse *message = new CSNCWPNavigationResponse(receiver, CHBStubMessage::Response, 0x80000009);
        message->payload().m_228 = value1;
        message->payload().m_2598 = value2;
        sendResponse(client, message);
    }
}

void CSNCWPNavigationStub::sendResponse10(const CProxyHandle &value)
{
    int client = findClient(0x8000000a);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCWPNavigationResponse *message = new CSNCWPNavigationResponse(receiver, CHBStubMessage::Response, 0x8000000a);
        message->payload().m_228 = value;
        sendResponse(client, message);
    }
}

void CSNCWPNavigationStub::sendResponse11(const CProxyHandle &value1, const int &value2, const int &value3, const int &value4)
{
    int client = findClient(0x8000000b);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCWPNavigationResponse *message = new CSNCWPNavigationResponse(receiver, CHBStubMessage::Response, 0x8000000b);
        message->payload().m_228 = value1;
        message->payload().m_2600 = value2;
        message->payload().m_2604 = value3;
        message->payload().m_2608 = value4;
        sendResponse(client, message);
    }
}
