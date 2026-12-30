/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN19CGMapViewerResponsenwEj=0x0807e738 _ZN19CGMapViewerResponseC1ERK10CHBProcessij=0x08d25214 */
#include "CHBStubBase.h"

struct CGMapViewerResponsePayload {
    char m_pad0[68];
};

class CGMapViewerResponse : public CHBStubMessage {
public:
    CGMapViewerResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CGMapViewerResponsePayload &payload() { return m_payload; }

private:
    CGMapViewerResponsePayload m_payload;
};

class CGMapViewerStub : public CHBStubBase {
public:
    CGMapViewerStub();
    void sendResponse0() __asm__("FUN_08d23fe4");
};

void CGMapViewerStub::sendResponse0()
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CGMapViewerResponse *message = new CGMapViewerResponse(receiver, CHBStubMessage::Response, 0x80000000);
        sendResponse(client, message);
    }
}
