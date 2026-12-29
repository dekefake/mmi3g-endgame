/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CHBBrokerResponseEventC1ERK10CHBAddressij=0x08062018 _ZN10CHBAddressD1Ev=0x0806b194 _ZN26CHBMOSTControlRequestEventC1ERK10CHBAddressi=0x0808931c _ZN32CHBMOSTServiceBrokerRequestEventC1ERK10CHBAddressi=0x080625b4 _ZN34CSGDTCPParamsProviderResponseEventC1ERK10CHBAddressij=0x0852b6bc */
#include "CHBServiceEvents.h"

class CHBBrokerResponseEvent : public CHBServiceEvent {
public:
    CHBBrokerResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[113];
};

class CHBMOSTControlRequestEvent : public CHBServiceEvent {
public:
    CHBMOSTControlRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[6];
};

class CHBMOSTServiceBrokerRequestEvent : public CHBServiceEvent {
public:
    CHBMOSTServiceBrokerRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[35];
};

class CSGDTCPParamsProviderResponseEvent : public CHBServiceEvent {
public:
    CSGDTCPParamsProviderResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[22];
};

class CHBBrokerStub : public CHBServiceStub {
public:
    void sendState(const CHBStubClient &client) __asm__("FUN_0806080c");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_08060860");
    CHBBrokerResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_08060abc");
};

class CHBMOSTControlProxy : public CHBServiceProxy {
public:
    CHBMOSTControlRequestEvent *createRequest(int kind) __asm__("FUN_08088658");
};

class CHBMOSTServiceBrokerProxy : public CHBServiceProxy {
public:
    CHBMOSTServiceBrokerRequestEvent *createRequest(int kind) __asm__("FUN_0808a0d4");
};

class CSGDTCPParamsProviderStub : public CHBServiceStub {
public:
    void sendState(const CHBStubClient &client) __asm__("FUN_09032514");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_09032568");
    CSGDTCPParamsProviderResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_09032680");
};

void CHBBrokerStub::sendState(const CHBStubClient &client)
{
    CHBBrokerResponseEvent *event = new CHBBrokerResponseEvent(client.m_address, EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CHBBrokerStub::subscribe(CHBStubClient &client, unsigned id, int state)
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

CHBBrokerResponseEvent *CHBBrokerStub::createResponse(const CHBStubClient &client)
{
    return new CHBBrokerResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

CHBMOSTControlRequestEvent *CHBMOSTControlProxy::createRequest(int kind)
{
    return new CHBMOSTControlRequestEvent(address(), kind);
}

CHBMOSTServiceBrokerRequestEvent *CHBMOSTServiceBrokerProxy::createRequest(int kind)
{
    return new CHBMOSTServiceBrokerRequestEvent(address(), kind);
}

void CSGDTCPParamsProviderStub::sendState(const CHBStubClient &client)
{
    CSGDTCPParamsProviderResponseEvent *event = new CSGDTCPParamsProviderResponseEvent(client.m_address, EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CSGDTCPParamsProviderStub::subscribe(CHBStubClient &client, unsigned id, int state)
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

CSGDTCPParamsProviderResponseEvent *CSGDTCPParamsProviderStub::createResponse(const CHBStubClient &client)
{
    return new CSGDTCPParamsProviderResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}
