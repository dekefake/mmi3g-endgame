/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN28CHBMoipShutdownResponseEventC1ERK10CHBAddressij=0x08df2780 _ZN10CHBAddressD1Ev=0x0806b194 */
#include "CHBServiceEvents.h"

class CHBMoipShutdownResponseEvent : public CHBServiceEvent {
public:
    CHBMoipShutdownResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[4];
};

class CHBMoipShutdownStub : public CHBServiceStub {
public:
    void sendState(const CHBStubClient &client) __asm__("FUN_08df2090");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_08df20e0");
    CHBMoipShutdownResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_08df2208");
};

void CHBMoipShutdownStub::sendState(const CHBStubClient &client)
{
    CHBMoipShutdownResponseEvent *event = new CHBMoipShutdownResponseEvent(client.m_address, EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CHBMoipShutdownStub::subscribe(CHBStubClient &client, unsigned id, int state)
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

CHBMoipShutdownResponseEvent *CHBMoipShutdownStub::createResponse(const CHBStubClient &client)
{
    return new CHBMoipShutdownResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}
