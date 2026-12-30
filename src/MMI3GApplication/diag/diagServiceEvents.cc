/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CSPSmsForBthsRequestEventC1ERK10CHBAddressi=0x0895ed60 _ZN10CHBAddressD1Ev=0x0806b194 _ZN30CSGErrorMemoryAppResponseEventC1ERK10CHBAddressij=0x0902adbc _ZN29CSGErrorMemoryAppRequestEventC1ERK10CHBAddressi=0x0902b1d0 _ZN31CSGErrorMemoryCtrlResponseEventC1ERK10CHBAddressij=0x0902d18c _ZN30CSGErrorMemoryCtrlRequestEventC1ERK10CHBAddressi=0x0902d668 */
#include "CHBServiceEvents.h"

class CSPSmsForBthsRequestEvent : public CHBServiceEvent {
public:
    CSPSmsForBthsRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[6];
};

class CSGErrorMemoryAppResponseEvent : public CHBServiceEvent {
public:
    CSGErrorMemoryAppResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[4];
};

class CSGErrorMemoryAppRequestEvent : public CHBServiceEvent {
public:
    CSGErrorMemoryAppRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[11];
};

class CSGErrorMemoryCtrlResponseEvent : public CHBServiceEvent {
public:
    CSGErrorMemoryCtrlResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[5];
};

class CSGErrorMemoryCtrlRequestEvent : public CHBServiceEvent {
public:
    CSGErrorMemoryCtrlRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[22];
};

class CSPSmsForBthsProxy : public CHBServiceProxy {
public:
    CSPSmsForBthsRequestEvent *createRequest(int kind) __asm__("FUN_0895d830");
};

class CSGErrorMemoryAppStub : public CHBServiceStub {
public:
    CSGErrorMemoryAppResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_0902a000");
};

class CSGErrorMemoryAppProxy : public CHBServiceProxy {
public:
    CSGErrorMemoryAppRequestEvent *createRequest(int kind) __asm__("FUN_0902a480");
};

class CSGErrorMemoryCtrlStub : public CHBServiceStub {
public:
    void sendState(const CHBStubClient &client) __asm__("FUN_0902badc");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_0902bb2c");
    CSGErrorMemoryCtrlResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_0902bdb0");
};

class CSGErrorMemoryCtrlProxy : public CHBServiceProxy {
public:
    CSGErrorMemoryCtrlRequestEvent *createRequest(int kind) __asm__("FUN_0902c5f8");
};

CSPSmsForBthsRequestEvent *CSPSmsForBthsProxy::createRequest(int kind)
{
    return new CSPSmsForBthsRequestEvent(address(), kind);
}

CSGErrorMemoryAppResponseEvent *CSGErrorMemoryAppStub::createResponse(const CHBStubClient &client)
{
    return new CSGErrorMemoryAppResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

CSGErrorMemoryAppRequestEvent *CSGErrorMemoryAppProxy::createRequest(int kind)
{
    return new CSGErrorMemoryAppRequestEvent(address(), kind);
}

void CSGErrorMemoryCtrlStub::sendState(const CHBStubClient &client)
{
    CSGErrorMemoryCtrlResponseEvent *event = new CSGErrorMemoryCtrlResponseEvent(client.m_address, EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CSGErrorMemoryCtrlStub::subscribe(CHBStubClient &client, unsigned id, int state)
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

CSGErrorMemoryCtrlResponseEvent *CSGErrorMemoryCtrlStub::createResponse(const CHBStubClient &client)
{
    return new CSGErrorMemoryCtrlResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

CSGErrorMemoryCtrlRequestEvent *CSGErrorMemoryCtrlProxy::createRequest(int kind)
{
    return new CSGErrorMemoryCtrlRequestEvent(address(), kind);
}
