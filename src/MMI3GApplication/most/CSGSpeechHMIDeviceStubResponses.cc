/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CSGSpeechHMIDeviceResponsenwEj=0x0807e738 _ZN26CSGSpeechHMIDeviceResponseC1ERK10CHBProcessij=0x089ca0d0 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSGSpeechHMIDeviceResponsePayload {
    char m_pad0[4];
    CHBString m_4;
};

class CSGSpeechHMIDeviceResponse : public CHBStubMessage {
public:
    CSGSpeechHMIDeviceResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGSpeechHMIDeviceResponsePayload &payload() { return m_payload; }

private:
    CSGSpeechHMIDeviceResponsePayload m_payload;
};

class CSGSpeechHMIDeviceStub : public CHBStubBase {
public:
    CSGSpeechHMIDeviceStub();
    void sendResponse0(const CHBString &value) __asm__("FUN_089c92e8");
};

void CSGSpeechHMIDeviceStub::sendResponse0(const CHBString &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGSpeechHMIDeviceResponse *message = new CSGSpeechHMIDeviceResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_4 = value;
        sendResponse(client, message);
    }
}
