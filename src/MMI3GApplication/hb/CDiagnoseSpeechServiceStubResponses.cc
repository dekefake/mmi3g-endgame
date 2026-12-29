/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN30CDiagnoseSpeechServiceResponsenwEj=0x0807e738 _ZN30CDiagnoseSpeechServiceResponseC1ERK10CHBProcessij=0x09088344 */
#include "CHBStub.h"

struct CDiagnoseSpeechServiceResponsePayload {
    int m_0;
    int m_4[8];
    int m_36;
    int m_40[8];
};

class CDiagnoseSpeechServiceResponse : public CHBStubMessage {
public:
    CDiagnoseSpeechServiceResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CDiagnoseSpeechServiceResponsePayload &payload() { return m_payload; }

private:
    CDiagnoseSpeechServiceResponsePayload m_payload;
};

class CDiagnoseSpeechServiceStub : public CHBStub {
public:
    void sendResponse5(const int &value) __asm__("FUN_0908720c");
    void sendResponse1(const int &value) __asm__("FUN_090874a4");
    void sendResponse0(const int &value) __asm__("FUN_09087538");
};

void CDiagnoseSpeechServiceStub::sendResponse5(const int &value)
{
    int client = findClient(0x80000005);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CDiagnoseSpeechServiceResponse *message = new CDiagnoseSpeechServiceResponse(receiver, CHBStubMessage::Response, 0x80000005);
        message->payload().m_36 = value;
        sendResponse(client, message);
    }
}

void CDiagnoseSpeechServiceStub::sendResponse1(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CDiagnoseSpeechServiceResponse *message = new CDiagnoseSpeechServiceResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_0 = value;
        sendResponse(client, message);
    }
}

void CDiagnoseSpeechServiceStub::sendResponse0(const int &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CDiagnoseSpeechServiceResponse *message = new CDiagnoseSpeechServiceResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_0 = value;
        sendResponse(client, message);
    }
}
