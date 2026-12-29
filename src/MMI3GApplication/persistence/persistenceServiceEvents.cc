/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN37CSGErrorMemoryCtrlClientResponseEventC1ERK10CHBAddressij=0x0902f5a4 _ZN10CHBAddressD1Ev=0x0806b194 _ZN36CSGErrorMemoryCtrlClientRequestEventC1ERK10CHBAddressi=0x0902f95c */
#include "CHBServiceEvents.h"

class CSGErrorMemoryCtrlClientResponseEvent : public CHBServiceEvent {
public:
    CSGErrorMemoryCtrlClientResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[4];
};

class CSGErrorMemoryCtrlClientRequestEvent : public CHBServiceEvent {
public:
    CSGErrorMemoryCtrlClientRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[7];
};

class CSGErrorMemoryCtrlClientStub : public CHBServiceStub {
public:
    CSGErrorMemoryCtrlClientResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_0902ec14");
};

class CSGErrorMemoryCtrlClientProxy : public CHBServiceProxy {
public:
    CSGErrorMemoryCtrlClientRequestEvent *createRequest(int kind) __asm__("FUN_0902efa8");
};

CSGErrorMemoryCtrlClientResponseEvent *CSGErrorMemoryCtrlClientStub::createResponse(const CHBStubClient &client)
{
    return new CSGErrorMemoryCtrlClientResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

CSGErrorMemoryCtrlClientRequestEvent *CSGErrorMemoryCtrlClientProxy::createRequest(int kind)
{
    return new CSGErrorMemoryCtrlClientRequestEvent(address(), kind);
}
