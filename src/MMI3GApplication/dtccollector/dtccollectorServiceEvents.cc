/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN36CSGErrorMemoryAppClientResponseEventC1ERK10CHBAddressij=0x0902e4dc _ZN10CHBAddressD1Ev=0x0806b194 _ZN35CSGErrorMemoryAppClientRequestEventC1ERK10CHBAddressi=0x0902e864 */
#include "CHBServiceEvents.h"

class CSGErrorMemoryAppClientResponseEvent : public CHBServiceEvent {
public:
    CSGErrorMemoryAppClientResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[4];
};

class CSGErrorMemoryAppClientRequestEvent : public CHBServiceEvent {
public:
    CSGErrorMemoryAppClientRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[8];
};

class CSGErrorMemoryAppClientStub : public CHBServiceStub {
public:
    CSGErrorMemoryAppClientResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_0902db48");
};

class CSGErrorMemoryAppClientProxy : public CHBServiceProxy {
public:
    CSGErrorMemoryAppClientRequestEvent *createRequest(int kind) __asm__("FUN_0902dedc");
};

CSGErrorMemoryAppClientResponseEvent *CSGErrorMemoryAppClientStub::createResponse(const CHBStubClient &client)
{
    return new CSGErrorMemoryAppClientResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

CSGErrorMemoryAppClientRequestEvent *CSGErrorMemoryAppClientProxy::createRequest(int kind)
{
    return new CSGErrorMemoryAppClientRequestEvent(address(), kind);
}
