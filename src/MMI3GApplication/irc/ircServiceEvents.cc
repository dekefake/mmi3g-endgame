/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CSPHOnOffResponseEventC1ERK10CHBAddressij=0x08769398 _ZN10CHBAddressD1Ev=0x0806b194 */
#include "CHBServiceEvents.h"

class CSPHOnOffResponseEvent : public CHBServiceEvent {
public:
    CSPHOnOffResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[22];
};

class CSPHOnOffStub : public CHBServiceStub {
public:
    CSPHOnOffResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_09217824");
};

CSPHOnOffResponseEvent *CSPHOnOffStub::createResponse(const CHBStubClient &client)
{
    return new CSPHOnOffResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}
