/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSPHMapViewerResponsenwEj=0x0807e738 _ZN21CSPHMapViewerResponseC1ERK10CHBProcessij=0x09066fc0 */
#include "CHBStub.h"

struct CSPHMapViewerResponsePayload {
    int m_0[102];
    int m_408;
    int m_412;
    int m_416[42];
};

class CSPHMapViewerResponse : public CHBStubMessage {
public:
    CSPHMapViewerResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHMapViewerResponsePayload &payload() { return m_payload; }

private:
    CSPHMapViewerResponsePayload m_payload;
};

class CSPHMapViewerStub : public CHBStub {
public:
    void sendUnpackPOIContainerResultResponse(const int &value) __asm__("FUN_09062cf4");
    void sendGetNumberOfPOIsResponse(const int &value) __asm__("FUN_09062d8c");
};

void CSPHMapViewerStub::sendUnpackPOIContainerResultResponse(const int &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHMapViewerResponse *message = new CSPHMapViewerResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_412 = value;
        sendResponse(client, message);
    }
}

void CSPHMapViewerStub::sendGetNumberOfPOIsResponse(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHMapViewerResponse *message = new CSPHMapViewerResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_408 = value;
        sendResponse(client, message);
    }
}
