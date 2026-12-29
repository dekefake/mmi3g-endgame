/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN41CSGBluetoothVariantCodingProviderResponsenwEj=0x0807e738 _ZN41CSGBluetoothVariantCodingProviderResponseC1ERK10CHBProcessij=0x09031f48 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CSGBluetoothVariantCodingProviderResponsePayload {
    CHBString m_0;
};

class CSGBluetoothVariantCodingProviderResponse : public CHBStubMessage {
public:
    CSGBluetoothVariantCodingProviderResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CSGBluetoothVariantCodingProviderResponsePayload &payload() { return m_payload; }

private:
    CSGBluetoothVariantCodingProviderResponsePayload m_payload;
};

class CSGBluetoothVariantCodingProviderStub : public CHBStubBase {
public:
    CSGBluetoothVariantCodingProviderStub();
    void sendResponse0(const CHBString &value) __asm__("FUN_090312b0");
};

void CSGBluetoothVariantCodingProviderStub::sendResponse0(const CHBString &value)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CSGBluetoothVariantCodingProviderResponse *message = new CSGBluetoothVariantCodingProviderResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_0 = value;
        sendResponse(client, message);
    }
}
