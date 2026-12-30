/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN24CSPHSwdlProgressResponsenwEj=0x0807e738 _ZN24CSPHSwdlProgressResponseC1ERK10CHBProcessij=0x08727680 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSPHSwdlProgressResponsePayload {
    char m_pad0[68];
    int m_68;
    int m_72;
    char m_76;
    CHBString m_80;
    int m_84;
    char m_88;
    CHBString m_92;
    int m_96;
    CHBString m_100;
    char m_104;
    int m_108;
    int m_112;
    CHBString m_116;
};

class CSPHSwdlProgressResponse : public CHBStubMessage {
public:
    CSPHSwdlProgressResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHSwdlProgressResponsePayload &payload() { return m_payload; }

private:
    CSPHSwdlProgressResponsePayload m_payload;
};

class CSPHSwdlProgressStub : public CHBStubBase {
public:
    CSPHSwdlProgressStub();
    void responseGetStaticProgressDetails(const int &value1, const int &value2, const char &value3, const CHBString &value4) __asm__("FUN_087260e8");
    void responseGetDynamicProgressDetails(const int &value1, const char &value2, const CHBString &value3) __asm__("FUN_0872602c");
    void responseIndicatePopUp(const int &value1, const CHBString &value2, const char &value3, const int &value4, const int &value5, const CHBString &value6) __asm__("FUN_08725f4c");
    void responseIndicateDismissPopUp(const int &value1, const CHBString &value2) __asm__("FUN_08725e9c");
};

void CSPHSwdlProgressStub::responseGetStaticProgressDetails(const int &value1, const int &value2, const char &value3, const CHBString &value4)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlProgressResponse *message = new CSPHSwdlProgressResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_68 = value1;
        message->payload().m_72 = value2;
        message->payload().m_76 = value3;
        message->payload().m_80 = value4;
        sendResponse(client, message);
    }
}

void CSPHSwdlProgressStub::responseGetDynamicProgressDetails(const int &value1, const char &value2, const CHBString &value3)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlProgressResponse *message = new CSPHSwdlProgressResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_84 = value1;
        message->payload().m_88 = value2;
        message->payload().m_92 = value3;
        sendResponse(client, message);
    }
}

void CSPHSwdlProgressStub::responseIndicatePopUp(const int &value1, const CHBString &value2, const char &value3, const int &value4, const int &value5, const CHBString &value6)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlProgressResponse *message = new CSPHSwdlProgressResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_96 = value1;
        message->payload().m_100 = value2;
        message->payload().m_104 = value3;
        message->payload().m_108 = value4;
        message->payload().m_112 = value5;
        message->payload().m_116 = value6;
        sendResponse(client, message);
    }
}

void CSPHSwdlProgressStub::responseIndicateDismissPopUp(const int &value1, const CHBString &value2)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSwdlProgressResponse *message = new CSPHSwdlProgressResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_96 = value1;
        message->payload().m_100 = value2;
        sendResponse(client, message);
    }
}
