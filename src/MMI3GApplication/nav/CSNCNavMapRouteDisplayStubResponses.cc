/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: __movstrSI12_i4=0x0804d180 _ZN30CSNCNavMapRouteDisplayResponsenwEj=0x0807e738 _ZN30CSNCNavMapRouteDisplayResponseC1ERK10CHBProcessij=0x081db214 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSNCNavMapRouteDisplayResponsePayload {
    char m_pad0[36];
    CProxyHandle m_36;
    CNavDataBuffer m_48;
    char m_pad84[12];
};

class CSNCNavMapRouteDisplayResponse : public CHBStubMessage {
public:
    CSNCNavMapRouteDisplayResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSNCNavMapRouteDisplayResponsePayload &payload() { return m_payload; }

private:
    CSNCNavMapRouteDisplayResponsePayload m_payload;
};

class CSNCNavMapRouteDisplayStub : public CHBStubBase {
public:
    CSNCNavMapRouteDisplayStub();
    void sendResponse0(const CProxyHandle &value1, const CNavDataBuffer &value2) __asm__("FUN_08e56318");
};

void CSNCNavMapRouteDisplayStub::sendResponse0(const CProxyHandle &value1, const CNavDataBuffer &value2)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSNCNavMapRouteDisplayResponse *message = new CSNCNavMapRouteDisplayResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_36 = value1;
        message->payload().m_48 = value2;
        sendResponse(client, message);
    }
}
