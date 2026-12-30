/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN29CSPVCardExchangeResponseEventC1ERK10CHBAddressij=0x091d3e70 _ZN10CHBAddressD1Ev=0x0806b194 */
#include "CHBServiceEvents.h"

class CSPVCardExchangeResponseEvent : public CHBServiceEvent {
public:
    CSPVCardExchangeResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[4];
};

class CSPVCardExchangeStub : public CHBServiceStub {
public:
    CSPVCardExchangeResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_091d3b54");
};

CSPVCardExchangeResponseEvent *CSPVCardExchangeStub::createResponse(const CHBStubClient &client)
{
    return new CSPVCardExchangeResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}
