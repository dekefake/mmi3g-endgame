/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN35CSPHBluetoothPrioManagementResponsenwEj=0x0807e738 _ZN35CSPHBluetoothPrioManagementResponseC1ERK10CHBProcessij=0x0913c6ec */
#include "CHBStubBase.h"

class CSPHBluetoothPrioManagementResponse : public CHBStubMessage {
public:
    CSPHBluetoothPrioManagementResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();

private:
    int m_payload[8];
};

class CSPHBluetoothPrioManagementStub : public CHBStubBase {
public:
    CSPHBluetoothPrioManagementStub();
    CSPHBluetoothPrioManagementResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_0913b264");
};

CSPHBluetoothPrioManagementResponse *CSPHBluetoothPrioManagementStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CSPHBluetoothPrioManagementResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
