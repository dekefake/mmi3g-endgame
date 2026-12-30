/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN27CHBRootServiceResponseEventC1ERK10CHBAddressij=0x08c749f0 _ZN10CHBAddressD1Ev=0x0806b194 _ZN29CGMapLandmarkViewRequestEventC1ERK10CHBAddressi=0x08d22c2c _ZN24CGMapCompassRequestEventC1ERK10CHBAddressi=0x08d23924 _ZN20CGMapJVResponseEventC1ERK10CHBAddressij=0x08d25214 _ZN19CGMapJVRequestEventC1ERK10CHBAddressi=0x08d25970 _ZN20CGMapRGSRequestEventC1ERK10CHBAddressi=0x08d26cb0 _ZN19CGMapIZRequestEventC1ERK10CHBAddressi=0x08d28078 _ZN20CGMap2DResponseEventC1ERK10CHBAddressij=0x08d2d5c0 _ZN19CGMap2DRequestEventC1ERK10CHBAddressi=0x08d2e7a4 _ZN31CGMapWindowManagerResponseEventC1ERK10CHBAddressij=0x080d24c0 _ZN31CSGTmcWindowClientResponseEventC1ERK10CHBAddressij=0x080ec7c4 */
#include "CHBServiceEvents.h"

class CHBRootServiceResponseEvent : public CHBServiceEvent {
public:
    CHBRootServiceResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[4];
};

class CGMapLandmarkViewRequestEvent : public CHBServiceEvent {
public:
    CGMapLandmarkViewRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[20];
};

class CGMapCompassRequestEvent : public CHBServiceEvent {
public:
    CGMapCompassRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[9];
};

class CGMapJVResponseEvent : public CHBServiceEvent {
public:
    CGMapJVResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[20];
};

class CGMapJVRequestEvent : public CHBServiceEvent {
public:
    CGMapJVRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[45];
};

class CGMapRGSRequestEvent : public CHBServiceEvent {
public:
    CGMapRGSRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[28];
};

class CGMapIZRequestEvent : public CHBServiceEvent {
public:
    CGMapIZRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[37];
};

class CGMap2DResponseEvent : public CHBServiceEvent {
public:
    CGMap2DResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[220];
};

class CGMap2DRequestEvent : public CHBServiceEvent {
public:
    CGMap2DRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[266];
};

class CGMapWindowManagerResponseEvent : public CHBServiceEvent {
public:
    CGMapWindowManagerResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[12];
};

class CSGTmcWindowClientResponseEvent : public CHBServiceEvent {
public:
    CSGTmcWindowClientResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[9];
};

class CHBRootServiceStub : public CHBServiceStub {
public:
    CHBRootServiceResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_08c746d4");
};

class CGMapLandmarkViewProxy : public CHBServiceProxy {
public:
    CGMapLandmarkViewRequestEvent *createRequest(int kind) __asm__("FUN_08d2238c");
};

class CGMapCompassProxy : public CHBServiceProxy {
public:
    CGMapCompassRequestEvent *createRequest(int kind) __asm__("FUN_08d22dd8");
};

class CGMapJVStub : public CHBServiceStub {
public:
    void sendState(const CHBStubClient &client) __asm__("FUN_08d23b9c");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_08d23bec");
    CGMapJVResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_08d23e24");
};

class CGMapJVProxy : public CHBServiceProxy {
public:
    CGMapJVRequestEvent *createRequest(int kind) __asm__("FUN_08d24660");
};

class CGMapRGSProxy : public CHBServiceProxy {
public:
    CGMapRGSRequestEvent *createRequest(int kind) __asm__("FUN_08d25c74");
};

class CGMapIZProxy : public CHBServiceProxy {
public:
    CGMapIZRequestEvent *createRequest(int kind) __asm__("FUN_08d26e70");
};

class CGMap2DStub : public CHBServiceStub {
public:
    void sendState(const CHBStubClient &client) __asm__("FUN_08d281d4");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_08d28228");
    CGMap2DResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_08d28ca4");
};

class CGMap2DProxy : public CHBServiceProxy {
public:
    CGMap2DRequestEvent *createRequest(int kind) __asm__("FUN_08d2aea4");
};

class CGMapWindowManagerStub : public CHBServiceStub {
public:
    void sendState(const CHBStubClient &client) __asm__("FUN_08d5a800");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_08d5a850");
    CGMapWindowManagerResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_08d5aa14");
};

class CSGTmcWindowClientStub : public CHBServiceStub {
public:
    void sendState(const CHBStubClient &client) __asm__("FUN_08d5e444");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_08d5e494");
    CSGTmcWindowClientResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_08d5e5f8");
};

CHBRootServiceResponseEvent *CHBRootServiceStub::createResponse(const CHBStubClient &client)
{
    return new CHBRootServiceResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

CGMapLandmarkViewRequestEvent *CGMapLandmarkViewProxy::createRequest(int kind)
{
    return new CGMapLandmarkViewRequestEvent(address(), kind);
}

CGMapCompassRequestEvent *CGMapCompassProxy::createRequest(int kind)
{
    return new CGMapCompassRequestEvent(address(), kind);
}

void CGMapJVStub::sendState(const CHBStubClient &client)
{
    CGMapJVResponseEvent *event = new CGMapJVResponseEvent(client.m_address, EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CGMapJVStub::subscribe(CHBStubClient &client, unsigned id, int state)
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

CGMapJVResponseEvent *CGMapJVStub::createResponse(const CHBStubClient &client)
{
    return new CGMapJVResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

CGMapJVRequestEvent *CGMapJVProxy::createRequest(int kind)
{
    return new CGMapJVRequestEvent(address(), kind);
}

CGMapRGSRequestEvent *CGMapRGSProxy::createRequest(int kind)
{
    return new CGMapRGSRequestEvent(address(), kind);
}

CGMapIZRequestEvent *CGMapIZProxy::createRequest(int kind)
{
    return new CGMapIZRequestEvent(address(), kind);
}

void CGMap2DStub::sendState(const CHBStubClient &client)
{
    CGMap2DResponseEvent *event = new CGMap2DResponseEvent(client.m_address, EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CGMap2DStub::subscribe(CHBStubClient &client, unsigned id, int state)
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

CGMap2DResponseEvent *CGMap2DStub::createResponse(const CHBStubClient &client)
{
    return new CGMap2DResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

CGMap2DRequestEvent *CGMap2DProxy::createRequest(int kind)
{
    return new CGMap2DRequestEvent(address(), kind);
}

void CGMapWindowManagerStub::sendState(const CHBStubClient &client)
{
    CGMapWindowManagerResponseEvent *event = new CGMapWindowManagerResponseEvent(client.m_address, EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CGMapWindowManagerStub::subscribe(CHBStubClient &client, unsigned id, int state)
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

CGMapWindowManagerResponseEvent *CGMapWindowManagerStub::createResponse(const CHBStubClient &client)
{
    return new CGMapWindowManagerResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

void CSGTmcWindowClientStub::sendState(const CHBStubClient &client)
{
    CSGTmcWindowClientResponseEvent *event = new CSGTmcWindowClientResponseEvent(client.m_address, EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CSGTmcWindowClientStub::subscribe(CHBStubClient &client, unsigned id, int state)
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

CSGTmcWindowClientResponseEvent *CSGTmcWindowClientStub::createResponse(const CHBStubClient &client)
{
    return new CSGTmcWindowClientResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}
