/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN30CHBNetBlockInformationResponsenwEj=0x0807e738 _ZN30CHBNetBlockInformationResponseC1ERK10CHBProcessij=0x08deaf08 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CHBNetBlockInformationResponsePayload {
    char m_pad0[24];
    int m_24;
    unsigned short m_28;
    unsigned char m_30;
    int m_32;
    CHBByteBuffer m_36;
};

class CHBNetBlockInformationResponse : public CHBStubMessage {
public:
    CHBNetBlockInformationResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CHBNetBlockInformationResponsePayload &payload() { return m_payload; }

private:
    CHBNetBlockInformationResponsePayload m_payload;
};

class CHBNetBlockInformationStub : public CHBStubBase {
public:
    CHBNetBlockInformationStub();
    void sendResponse0(const int &value1, const unsigned short &value2, const unsigned char &value3, const int &value4, const CHBByteBuffer &value5) __asm__("FUN_08de9a10");
};

void CHBNetBlockInformationStub::sendResponse0(const int &value1, const unsigned short &value2, const unsigned char &value3, const int &value4, const CHBByteBuffer &value5)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CHBNetBlockInformationResponse *message = new CHBNetBlockInformationResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_24 = value1;
        message->payload().m_28 = value2;
        message->payload().m_30 = value3;
        message->payload().m_32 = value4;
        message->payload().m_36 = value5;
        sendResponse(client, message);
    }
}
