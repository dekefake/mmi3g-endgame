/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CSPHUsbDeviceInfoResponsenwEj=0x0807e738 _ZN25CSPHUsbDeviceInfoResponseC1ERK10CHBProcessij=0x085fa36c */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSPHUsbDeviceInfoResponsePayload {
    CUsbDeviceList m_0;
    int m_16;
    char m_pad20[40];
};

class CSPHUsbDeviceInfoResponse : public CHBStubMessage {
public:
    CSPHUsbDeviceInfoResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSPHUsbDeviceInfoResponsePayload &payload() { return m_payload; }

private:
    CSPHUsbDeviceInfoResponsePayload m_payload;
};

class CSPHUsbDeviceInfoStub : public CHBStubBase {
public:
    CSPHUsbDeviceInfoStub();
    void sendResponse1(const CUsbDeviceList &value1, const int &value2) __asm__("FUN_085f9eb8");
};

void CSPHUsbDeviceInfoStub::sendResponse1(const CUsbDeviceList &value1, const int &value2)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSPHUsbDeviceInfoResponse *message = new CSPHUsbDeviceInfoResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_0 = value1;
        message->payload().m_16 = value2;
        sendResponse(client, message);
    }
}
