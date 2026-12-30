/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN21CSPHBluetoothResponsenwEj=0x0807e738 _ZN21CSPHBluetoothResponseC1ERK10CHBProcessij=0x09137364 */
#include "CHBStubBase.h"

class CSPHBluetoothResponse : public CHBStubMessage {
public:
    CSPHBluetoothResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[52];
};

class CSPHBluetoothStub : public CHBStubBase {
public:
    CSPHBluetoothStub();
    CSPHBluetoothResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_09134344");
    void sendBusy(const CHBStubClient &client) __asm__("FUN_09133fb0");
};

CSPHBluetoothResponse *CSPHBluetoothStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHBluetoothResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}

void CSPHBluetoothStub::sendBusy(const CHBStubClient &client)
{
    CSPHBluetoothResponse *message = new CSPHBluetoothResponse(client.m_process, CHBStubMessage::RequestBusy, client.m_id);
    message->m_40 = client.m_state;
    deliver(message);
}
