/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSPHSWDownloadResponsenwEj=0x0807e738 _ZN22CSPHSWDownloadResponseC1ERK10CHBProcessij=0x0872f91c */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSPHSWDownloadResponsePayload {
    char m_pad0[168];
    int m_168;
    CHBString m_172;
    CHBString m_176;
    int m_180;
    int m_184;
    CHBString m_188;
};

class CSPHSWDownloadResponse : public CHBStubMessage {
public:
    CSPHSWDownloadResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHSWDownloadResponsePayload &payload() { return m_payload; }

private:
    CSPHSWDownloadResponsePayload m_payload;
};

class CSPHSWDownloadStub : public CHBStubBase {
public:
    CSPHSWDownloadStub();
    void sendResponse0(const int &value1, const CHBString &value2) __asm__("FUN_0872eaa4");
    void sendResponse1(const CHBString &value1, const int &value2, const int &value3, const CHBString &value4) __asm__("FUN_0872e9d0");
};

void CSPHSWDownloadStub::sendResponse0(const int &value1, const CHBString &value2)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSWDownloadResponse *message = new CSPHSWDownloadResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_168 = value1;
        message->payload().m_172 = value2;
        sendResponse(client, message);
    }
}

void CSPHSWDownloadStub::sendResponse1(const CHBString &value1, const int &value2, const int &value3, const CHBString &value4)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHSWDownloadResponse *message = new CSPHSWDownloadResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_176 = value1;
        message->payload().m_180 = value2;
        message->payload().m_184 = value3;
        message->payload().m_188 = value4;
        sendResponse(client, message);
    }
}
