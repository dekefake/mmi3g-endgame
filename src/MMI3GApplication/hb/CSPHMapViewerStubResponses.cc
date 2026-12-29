/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSPHMapViewerResponsenwEj=0x0807e738 _ZN21CSPHMapViewerResponseC1ERK10CHBProcessij=0x09066fc0 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSPHMapViewerResponsePayload {
    char m_pad0[408];
    int m_408;
    int m_412;
    CUnsignedIntList m_416;
    float m_432;
    MapViewerValueK m_436;
};

class CSPHMapViewerResponse : public CHBStubMessage {
public:
    CSPHMapViewerResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHMapViewerResponsePayload &payload() { return m_payload; }

private:
    CSPHMapViewerResponsePayload m_payload;
};

class CSPHMapViewerStub : public CHBStubBase {
public:
    CSPHMapViewerStub();
    void responseUnpackPOIContainerResult(const int &value) __asm__("FUN_09062cf4");
    void responseGetNumberOfPOIs(const int &value) __asm__("FUN_09062d8c");
    void responseConfigureFlags(const CUnsignedIntList &value) __asm__("FUN_09062ea8");
    void responseShowLandmark(const float &value) __asm__("FUN_09062c5c");
    void responseGetInfoForPosition(const MapViewerValueK &value) __asm__("FUN_09063364");
};

void CSPHMapViewerStub::responseUnpackPOIContainerResult(const int &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHMapViewerResponse *message = new CSPHMapViewerResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_412 = value;
        sendResponse(client, message);
    }
}

void CSPHMapViewerStub::responseGetNumberOfPOIs(const int &value)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHMapViewerResponse *message = new CSPHMapViewerResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_408 = value;
        sendResponse(client, message);
    }
}

void CSPHMapViewerStub::responseConfigureFlags(const CUnsignedIntList &value)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHMapViewerResponse *message = new CSPHMapViewerResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_416 = value;
        sendResponse(client, message);
    }
}

void CSPHMapViewerStub::responseShowLandmark(const float &value)
{
    int client = findClient(0x80000003);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHMapViewerResponse *message = new CSPHMapViewerResponse(receiver, CHBStubMessage::Response, 0x80000003);
        message->payload().m_432 = value;
        sendResponse(client, message);
    }
}

void CSPHMapViewerStub::responseGetInfoForPosition(const MapViewerValueK &value)
{
    int client = findClient(0x80000004);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHMapViewerResponse *message = new CSPHMapViewerResponse(receiver, CHBStubMessage::Response, 0x80000004);
        message->payload().m_436 = value;
        sendResponse(client, message);
    }
}
