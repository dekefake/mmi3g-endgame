/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN20CtemicscpSACResponsenwEj=0x0807e738 _ZN20CtemicscpSACResponseC1ERK10CHBProcessij=0x089ef034 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CtemicscpSACResponsePayload {
    char m_pad0[4];
    int m_4;
    int m_8;
    CHBString m_12;
    int m_16;
};

class CtemicscpSACResponse : public CHBStubMessage {
public:
    CtemicscpSACResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CtemicscpSACResponsePayload &payload() { return m_payload; }

private:
    CtemicscpSACResponsePayload m_payload;
};

class CtemicscpSACStub : public CHBStubBase {
public:
    CtemicscpSACStub();
    void sendResponse0(const int &value) __asm__("FUN_089ee004");
    void sendResponse1(const int &value1, const CHBString &value2, const int &value3) __asm__("FUN_089edf4c");
    void sendResponse2(const int &value) __asm__("FUN_089edebc");
};

void CtemicscpSACStub::sendResponse0(const int &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CtemicscpSACResponse *message = new CtemicscpSACResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}

void CtemicscpSACStub::sendResponse1(const int &value1, const CHBString &value2, const int &value3)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CtemicscpSACResponse *message = new CtemicscpSACResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_8 = value1;
        message->payload().m_12 = value2;
        message->payload().m_16 = value3;
        sendResponse(client, message);
    }
}

void CtemicscpSACStub::sendResponse2(const int &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CtemicscpSACResponse *message = new CtemicscpSACResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}
