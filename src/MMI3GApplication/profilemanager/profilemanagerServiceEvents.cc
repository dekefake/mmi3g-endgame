/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN27CSPProfMgrBTHSResponseEventC1ERK10CHBAddressij=0x091d2068 _ZN10CHBAddressD1Ev=0x0806b194 _ZN34CSPProfMgrEngineeringResponseEventC1ERK10CHBAddressij=0x091d34b0 */
#include "CHBServiceEvents.h"

class CSPProfMgrBTHSResponseEvent : public CHBServiceEvent {
public:
    CSPProfMgrBTHSResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[9];
};

class CSPProfMgrEngineeringResponseEvent : public CHBServiceEvent {
public:
    CSPProfMgrEngineeringResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[4];
};

class CSPProfMgrBTHSStub : public CHBServiceStub {
public:
    void sendState(const CHBStubClient &client) __asm__("FUN_091d118c");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_091d11dc");
    CSPProfMgrBTHSResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_091d12bc");
};

class CSPProfMgrEngineeringStub : public CHBServiceStub {
public:
    CSPProfMgrEngineeringResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_091d2824");
};

void CSPProfMgrBTHSStub::sendState(const CHBStubClient &client)
{
    CSPProfMgrBTHSResponseEvent *event = new CSPProfMgrBTHSResponseEvent(client.m_address, EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CSPProfMgrBTHSStub::subscribe(CHBStubClient &client, unsigned id, int state)
{
    int added = 0;
    if (isKnown(id)) {
        client.m_state = state;
        sendState(client);
    } else {
        add(client, state, id);
        added = 1;
    }
    return added;
}

CSPProfMgrBTHSResponseEvent *CSPProfMgrBTHSStub::createResponse(const CHBStubClient &client)
{
    return new CSPProfMgrBTHSResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

CSPProfMgrEngineeringResponseEvent *CSPProfMgrEngineeringStub::createResponse(const CHBStubClient &client)
{
    return new CSPProfMgrEngineeringResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}
