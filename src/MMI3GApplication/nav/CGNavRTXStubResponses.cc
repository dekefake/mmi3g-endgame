/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN16CGNavRTXResponsenwEj=0x0807e738 _ZN16CGNavRTXResponseC1ERK10CHBProcessij=0x0818042c */
#include "CHBStubBase.h"

struct CGNavRTXResponsePayload {
    char m_pad0[860];
    int m_860;
    int m_864;
    int m_868;
    int m_872;
    int m_876;
    int m_880;
    int m_884;
    int m_888;
};

class CGNavRTXResponse : public CHBStubMessage {
public:
    CGNavRTXResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CGNavRTXResponsePayload &payload() { return m_payload; }

private:
    CGNavRTXResponsePayload m_payload;
};

class CGNavRTXStub : public CHBStubBase {
public:
    CGNavRTXStub();
    void sendResponse0(const int &value1, const int &value2, const int &value3, const int &value4) __asm__("FUN_0817f6d0");
    void sendResponse1(const int &value1, const int &value2, const int &value3) __asm__("FUN_0817f620");
    void sendResponse2(const int &value) __asm__("FUN_0817f588");
};

void CGNavRTXStub::sendResponse0(const int &value1, const int &value2, const int &value3, const int &value4)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGNavRTXResponse *message = new CGNavRTXResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_860 = value1;
        message->payload().m_864 = value2;
        message->payload().m_868 = value3;
        message->payload().m_872 = value4;
        sendResponse(client, message);
    }
}

void CGNavRTXStub::sendResponse1(const int &value1, const int &value2, const int &value3)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGNavRTXResponse *message = new CGNavRTXResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_876 = value1;
        message->payload().m_880 = value2;
        message->payload().m_884 = value3;
        sendResponse(client, message);
    }
}

void CGNavRTXStub::sendResponse2(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGNavRTXResponse *message = new CGNavRTXResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_888 = value;
        sendResponse(client, message);
    }
}
