/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN26CMapPresCtrlHelperResponsenwEj=0x0807e738 _ZN26CMapPresCtrlHelperResponseC1ERK10CHBProcessij=0x09071054 */
#include "CHBStubBase.h"
#include "CHBStubPayloadTypes.h"

struct CMapPresCtrlHelperResponsePayload {
    CGMapSelectedObject m_0;
    int m_180;
    CUnsignedIntList m_184;
    int m_200;
};

class CMapPresCtrlHelperResponse : public CHBStubMessage {
public:
    CMapPresCtrlHelperResponse(const CHBProcess &receiver, int type, unsigned id);
    void *operator new(unsigned size) throw();
    CMapPresCtrlHelperResponsePayload &payload() { return m_payload; }

private:
    CMapPresCtrlHelperResponsePayload m_payload;
};

class CMapPresCtrlHelperStub : public CHBStubBase {
public:
    CMapPresCtrlHelperStub();
    CMapPresCtrlHelperResponse *createAttributeMessage(const CHBStubClient &client) __asm__("FUN_0907010c");
    void sendResponse0(const CGMapSelectedObject &value1, const int &value2) __asm__("FUN_09070200");
    void sendResponse1(const CUnsignedIntList &value1, const int &value2) __asm__("FUN_0907014c");
};

void CMapPresCtrlHelperStub::sendResponse0(const CGMapSelectedObject &value1, const int &value2)
{
    int client = findClient(0x80000000);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CMapPresCtrlHelperResponse *message = new CMapPresCtrlHelperResponse(receiver, CHBStubMessage::Response, 0x80000000);
        message->payload().m_0 = value1;
        message->payload().m_180 = value2;
        sendResponse(client, message);
    }
}

void CMapPresCtrlHelperStub::sendResponse1(const CUnsignedIntList &value1, const int &value2)
{
    int client = findClient(0x80000001);
    if (client >= 0) {
        const CHBProcess &receiver = m_clients.at(client).m_process;
        CMapPresCtrlHelperResponse *message = new CMapPresCtrlHelperResponse(receiver, CHBStubMessage::Response, 0x80000001);
        message->payload().m_184 = value1;
        message->payload().m_200 = value2;
        sendResponse(client, message);
    }
}

CMapPresCtrlHelperResponse *CMapPresCtrlHelperStub::createAttributeMessage(const CHBStubClient &client)
{
    return new CMapPresCtrlHelperResponse(client.m_process, CHBStubMessage::Attribute, client.m_id);
}
