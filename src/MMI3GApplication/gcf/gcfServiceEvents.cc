/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CSGDTCPSetupResponseEventC1ERK10CHBAddressij=0x0848d428 _ZN10CHBAddressD1Ev=0x0806b194 */
#include "CHBServiceEvents.h"

class CSGDTCPSetupResponseEvent : public CHBServiceEvent {
public:
    CSGDTCPSetupResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[15];
};

class CSGDTCPSetupStub : public CHBServiceStub {
public:
    void sendState(const CHBStubClient &client) __asm__("FUN_08fd1ec4");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_08fd1f14");
    CSGDTCPSetupResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_08fd2064");
};

void CSGDTCPSetupStub::sendState(const CHBStubClient &client)
{
    CSGDTCPSetupResponseEvent *event = new CSGDTCPSetupResponseEvent(client.m_address, EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CSGDTCPSetupStub::subscribe(CHBStubClient &client, unsigned id, int state)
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

CSGDTCPSetupResponseEvent *CSGDTCPSetupStub::createResponse(const CHBStubClient &client)
{
    return new CSGDTCPSetupResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}
