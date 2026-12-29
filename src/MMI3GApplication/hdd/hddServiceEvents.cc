/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN23CHddMgrIntResponseEventC1ERK10CHBAddressij=0x0852d4c0 _ZN10CHBAddressD1Ev=0x0806b194 */
#include "CHBServiceEvents.h"

class CHddMgrIntResponseEvent : public CHBServiceEvent {
public:
    CHddMgrIntResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[160];
};

class CHddMgrIntStub : public CHBServiceStub {
public:
    void sendState(const CHBStubClient &client) __asm__("FUN_0853a590");
};

void CHddMgrIntStub::sendState(const CHBStubClient &client)
{
    CHddMgrIntResponseEvent *event = new CHddMgrIntResponseEvent(client.m_address, EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}
