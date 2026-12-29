/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN22CHBDmsSqlResponseEventC1ERK10CHBAddressij=0x0832de34 _ZN10CHBAddressD1Ev=0x0806b194 _ZN33CHBDmsAdministrationResponseEventC1ERK10CHBAddressij=0x0832f7d8 _ZN25CHBDmsSourceResponseEventC1ERK10CHBAddressij=0x08330dbc */
#include "CHBServiceEvents.h"

class CHBDmsSqlResponseEvent : public CHBServiceEvent {
public:
    CHBDmsSqlResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[34];
};

class CHBDmsAdministrationResponseEvent : public CHBServiceEvent {
public:
    CHBDmsAdministrationResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[9];
};

class CHBDmsSourceResponseEvent : public CHBServiceEvent {
public:
    CHBDmsSourceResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[6];
};

class CHBDmsSqlStub : public CHBServiceStub {
public:
    void sendState(const CHBStubClient &client) __asm__("FUN_0832d198");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_0832d1ec");
    CHBDmsSqlResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_0832d58c");
};

class CHBDmsAdministrationStub : public CHBServiceStub {
public:
    void sendState(const CHBStubClient &client) __asm__("FUN_0832e8fc");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_0832e94c");
    CHBDmsAdministrationResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_0832ec04");
};

class CHBDmsSourceStub : public CHBServiceStub {
public:
    void sendState(const CHBStubClient &client) __asm__("FUN_083301dc");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_0833022c");
    CHBDmsSourceResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_08330534");
};

void CHBDmsSqlStub::sendState(const CHBStubClient &client)
{
    CHBDmsSqlResponseEvent *event = new CHBDmsSqlResponseEvent(client.m_address, EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CHBDmsSqlStub::subscribe(CHBStubClient &client, unsigned id, int state)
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

CHBDmsSqlResponseEvent *CHBDmsSqlStub::createResponse(const CHBStubClient &client)
{
    return new CHBDmsSqlResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

void CHBDmsAdministrationStub::sendState(const CHBStubClient &client)
{
    CHBDmsAdministrationResponseEvent *event = new CHBDmsAdministrationResponseEvent(client.m_address, EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CHBDmsAdministrationStub::subscribe(CHBStubClient &client, unsigned id, int state)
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

CHBDmsAdministrationResponseEvent *CHBDmsAdministrationStub::createResponse(const CHBStubClient &client)
{
    return new CHBDmsAdministrationResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

void CHBDmsSourceStub::sendState(const CHBStubClient &client)
{
    CHBDmsSourceResponseEvent *event = new CHBDmsSourceResponseEvent(client.m_address, EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CHBDmsSourceStub::subscribe(CHBStubClient &client, unsigned id, int state)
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

CHBDmsSourceResponseEvent *CHBDmsSourceStub::createResponse(const CHBStubClient &client)
{
    return new CHBDmsSourceResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}
