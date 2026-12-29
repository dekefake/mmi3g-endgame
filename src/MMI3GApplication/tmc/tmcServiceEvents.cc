/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN30CSGTmcWindowClientRequestEventC1ERK10CHBAddressi=0x080ecd08 _ZN10CHBAddressD1Ev=0x0806b194 _ZN25CSGTmcWndCmdResponseEventC1ERK10CHBAddressij=0x080ee6a8 _ZN29CSGTmcDataClientResponseEventC1ERK10CHBAddressij=0x080f0be0 _ZN28CSGTmcDataClientRequestEventC1ERK10CHBAddressi=0x080f1158 _ZN26CSGTmcCmdCtrlResponseEventC1ERK10CHBAddressij=0x080f3748 _ZN25CSGTmcCmdCtrlRequestEventC1ERK10CHBAddressi=0x080f3cec _ZN24CSGTmcWndCmdRequestEventC1ERK10CHBAddressi=0x080eef7c */
#include "CHBServiceEvents.h"

class CSGTmcWindowClientRequestEvent : public CHBServiceEvent {
public:
    CSGTmcWindowClientRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[74];
};

class CSGTmcWndCmdResponseEvent : public CHBServiceEvent {
public:
    CSGTmcWndCmdResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[73];
};

class CSGTmcDataClientResponseEvent : public CHBServiceEvent {
public:
    CSGTmcDataClientResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[14];
};

class CSGTmcDataClientRequestEvent : public CHBServiceEvent {
public:
    CSGTmcDataClientRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[56];
};

class CSGTmcCmdCtrlResponseEvent : public CHBServiceEvent {
public:
    CSGTmcCmdCtrlResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[26];
};

class CSGTmcCmdCtrlRequestEvent : public CHBServiceEvent {
public:
    CSGTmcCmdCtrlRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[16];
};

class CSGTmcWndCmdRequestEvent : public CHBServiceEvent {
public:
    CSGTmcWndCmdRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[29];
};

class CSGTmcWindowClientProxy : public CHBServiceProxy {
public:
    CSGTmcWindowClientRequestEvent *createRequest(int kind) __asm__("FUN_080eba40");
};

class CSGTmcWndCmdStub : public CHBServiceStub {
public:
    void sendState(const CHBStubClient &client) __asm__("FUN_080ed3c4");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_080ed418");
    CSGTmcWndCmdResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_080ed594");
};

class CSGTmcDataClientStub : public CHBServiceStub {
public:
    void sendState(const CHBStubClient &client) __asm__("FUN_080ef808");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_080ef858");
    CSGTmcDataClientResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_080ef9a4");
};

class CSGTmcDataClientProxy : public CHBServiceProxy {
public:
    CSGTmcDataClientRequestEvent *createRequest(int kind) __asm__("FUN_080eff74");
};

class CSGTmcCmdCtrlStub : public CHBServiceStub {
public:
    void sendState(const CHBStubClient &client) __asm__("FUN_080f1cdc");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_080f1d30");
    CSGTmcCmdCtrlResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_080f1e54");
};

class CSGTmcCmdCtrlProxy : public CHBServiceProxy {
public:
    CSGTmcCmdCtrlRequestEvent *createRequest(int kind) __asm__("FUN_080f2bc4");
};

class CSGTmcWndCmdProxy : public CHBServiceProxy {
public:
    CSGTmcWndCmdRequestEvent *createRequest(int kind) __asm__("FUN_08d5f12c");
};

CSGTmcWindowClientRequestEvent *CSGTmcWindowClientProxy::createRequest(int kind)
{
    return new CSGTmcWindowClientRequestEvent(address(), kind);
}

void CSGTmcWndCmdStub::sendState(const CHBStubClient &client)
{
    CSGTmcWndCmdResponseEvent *event = new CSGTmcWndCmdResponseEvent(client.m_address, EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CSGTmcWndCmdStub::subscribe(CHBStubClient &client, unsigned id, int state)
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

CSGTmcWndCmdResponseEvent *CSGTmcWndCmdStub::createResponse(const CHBStubClient &client)
{
    return new CSGTmcWndCmdResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

void CSGTmcDataClientStub::sendState(const CHBStubClient &client)
{
    CSGTmcDataClientResponseEvent *event = new CSGTmcDataClientResponseEvent(client.m_address, EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CSGTmcDataClientStub::subscribe(CHBStubClient &client, unsigned id, int state)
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

CSGTmcDataClientResponseEvent *CSGTmcDataClientStub::createResponse(const CHBStubClient &client)
{
    return new CSGTmcDataClientResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

CSGTmcDataClientRequestEvent *CSGTmcDataClientProxy::createRequest(int kind)
{
    return new CSGTmcDataClientRequestEvent(address(), kind);
}

void CSGTmcCmdCtrlStub::sendState(const CHBStubClient &client)
{
    CSGTmcCmdCtrlResponseEvent *event = new CSGTmcCmdCtrlResponseEvent(client.m_address, EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CSGTmcCmdCtrlStub::subscribe(CHBStubClient &client, unsigned id, int state)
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

CSGTmcCmdCtrlResponseEvent *CSGTmcCmdCtrlStub::createResponse(const CHBStubClient &client)
{
    return new CSGTmcCmdCtrlResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

CSGTmcCmdCtrlRequestEvent *CSGTmcCmdCtrlProxy::createRequest(int kind)
{
    return new CSGTmcCmdCtrlRequestEvent(address(), kind);
}

CSGTmcWndCmdRequestEvent *CSGTmcWndCmdProxy::createRequest(int kind)
{
    return new CSGTmcWndCmdRequestEvent(address(), kind);
}
