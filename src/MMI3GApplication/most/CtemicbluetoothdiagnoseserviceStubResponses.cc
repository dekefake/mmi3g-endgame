/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN38CtemicbluetoothdiagnoseserviceResponsenwEj=0x0807e738 _ZN38CtemicbluetoothdiagnoseserviceResponseC1ERK10CHBProcessij=0x089cb88c */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CtemicbluetoothdiagnoseserviceResponsePayload {
    char m_pad0[4];
    int m_4;
    int m_8;
    CHBPairList m_12;
    CHBPairList m_28;
};

class CtemicbluetoothdiagnoseserviceResponse : public CHBStubMessage {
public:
    CtemicbluetoothdiagnoseserviceResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CtemicbluetoothdiagnoseserviceResponsePayload &payload() { return m_payload; }

private:
    CtemicbluetoothdiagnoseserviceResponsePayload m_payload;
};

class CtemicbluetoothdiagnoseserviceStub : public CHBStubBase {
public:
    CtemicbluetoothdiagnoseserviceStub();
    void sendResponse0(const int &value1, const int &value2) __asm__("FUN_089cb280");
    void sendResponse1(const int &value1, const int &value2, const CHBPairList &value3, const CHBPairList &value4) __asm__("FUN_089cb1bc");
    void sendResponse2(const int &value1, const int &value2) __asm__("FUN_089cb11c");
};

void CtemicbluetoothdiagnoseserviceStub::sendResponse0(const int &value1, const int &value2)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CtemicbluetoothdiagnoseserviceResponse *message = new CtemicbluetoothdiagnoseserviceResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_4 = value1;
        message->payload().m_8 = value2;
        sendResponse(client, message);
    }
}

void CtemicbluetoothdiagnoseserviceStub::sendResponse1(const int &value1, const int &value2, const CHBPairList &value3, const CHBPairList &value4)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CtemicbluetoothdiagnoseserviceResponse *message = new CtemicbluetoothdiagnoseserviceResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_4 = value1;
        message->payload().m_8 = value2;
        message->payload().m_12 = value3;
        message->payload().m_28 = value4;
        sendResponse(client, message);
    }
}

void CtemicbluetoothdiagnoseserviceStub::sendResponse2(const int &value1, const int &value2)
{
    int client = findClient(0x80000002);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CtemicbluetoothdiagnoseserviceResponse *message = new CtemicbluetoothdiagnoseserviceResponse(receiver, CHBStubMessage::Response, 0x80000002);
        message->payload().m_4 = value1;
        message->payload().m_8 = value2;
        sendResponse(client, message);
    }
}
