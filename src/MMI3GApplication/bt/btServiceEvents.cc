/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN33CSGObjectAccessDeviceRequestEventC1ERK10CHBAddressi=0x084ca90c _ZN10CHBAddressD1Ev=0x0806b194 _ZN25CSGDeviceDataRequestEventC1ERK10CHBAddressi=0x084d09cc _ZN25CSPHTelephonyRequestEventC1ERK10CHBAddressi=0x08735b94 _ZN25CSGBluetoothResponseEventC1ERK10CHBAddressij=0x08fb4418 _ZN24CSGBluetoothRequestEventC1ERK10CHBAddressi=0x08fb534c _ZN26CSGMicrophoneResponseEventC1ERK10CHBAddressij=0x08fb69cc _ZN27CSGVersionInfoResponseEventC1ERK10CHBAddressij=0x08fba7cc _ZN37CSGVideoManagementClientResponseEventC1ERK10CHBAddressij=0x0847c64c */
#include "CHBServiceEvents.h"

class CSGObjectAccessDeviceRequestEvent : public CHBServiceEvent {
public:
    CSGObjectAccessDeviceRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[28];
};

class CSGDeviceDataRequestEvent : public CHBServiceEvent {
public:
    CSGDeviceDataRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[15];
};

class CSPHTelephonyRequestEvent : public CHBServiceEvent {
public:
    CSPHTelephonyRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[37];
};

class CSGBluetoothResponseEvent : public CHBServiceEvent {
public:
    CSGBluetoothResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[119];
};

class CSGBluetoothRequestEvent : public CHBServiceEvent {
public:
    CSGBluetoothRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[51];
};

class CSGMicrophoneResponseEvent : public CHBServiceEvent {
public:
    CSGMicrophoneResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[11];
};

class CSGVersionInfoResponseEvent : public CHBServiceEvent {
public:
    CSGVersionInfoResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[9];
};

class CSGVideoManagementClientResponseEvent : public CHBServiceEvent {
public:
    CSGVideoManagementClientResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[4];
};

class CSGObjectAccessDeviceProxy : public CHBServiceProxy {
public:
    CSGObjectAccessDeviceRequestEvent *createRequest(int kind) __asm__("FUN_084c8880");
};

class CSGDeviceDataProxy : public CHBServiceProxy {
public:
    CSGDeviceDataRequestEvent *createRequest(int kind) __asm__("FUN_084cebc0");
};

class CSPHTelephonyProxy : public CHBServiceProxy {
public:
    CSPHTelephonyRequestEvent *createRequest(int kind) __asm__("FUN_087319a4");
};

class CSGBluetoothStub : public CHBServiceStub {
public:
    void sendState(const CHBStubClient &client) __asm__("FUN_08fb0198");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_08fb01ec");
    CSGBluetoothResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_08fb0690");
};

class CSGBluetoothProxy : public CHBServiceProxy {
public:
    CSGBluetoothRequestEvent *createRequest(int kind) __asm__("FUN_08fb29ac");
};

class CSGMicrophoneStub : public CHBServiceStub {
public:
    CSGMicrophoneResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_08fb5760");
};

class CSGVersionInfoStub : public CHBServiceStub {
public:
    void sendState(const CHBStubClient &client) __asm__("FUN_08fb97ac");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_08fb97fc");
    CSGVersionInfoResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_08fb98dc");
};

class CSGVideoManagementClientStub : public CHBServiceStub {
public:
    CSGVideoManagementClientResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_08fbb1b4");
};

CSGObjectAccessDeviceRequestEvent *CSGObjectAccessDeviceProxy::createRequest(int kind)
{
    return new CSGObjectAccessDeviceRequestEvent(address(), kind);
}

CSGDeviceDataRequestEvent *CSGDeviceDataProxy::createRequest(int kind)
{
    return new CSGDeviceDataRequestEvent(address(), kind);
}

CSPHTelephonyRequestEvent *CSPHTelephonyProxy::createRequest(int kind)
{
    return new CSPHTelephonyRequestEvent(address(), kind);
}

void CSGBluetoothStub::sendState(const CHBStubClient &client)
{
    CSGBluetoothResponseEvent *event = new CSGBluetoothResponseEvent(client.m_address, EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CSGBluetoothStub::subscribe(CHBStubClient &client, unsigned id, int state)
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

CSGBluetoothResponseEvent *CSGBluetoothStub::createResponse(const CHBStubClient &client)
{
    return new CSGBluetoothResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

CSGBluetoothRequestEvent *CSGBluetoothProxy::createRequest(int kind)
{
    return new CSGBluetoothRequestEvent(address(), kind);
}

CSGMicrophoneResponseEvent *CSGMicrophoneStub::createResponse(const CHBStubClient &client)
{
    return new CSGMicrophoneResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

void CSGVersionInfoStub::sendState(const CHBStubClient &client)
{
    CSGVersionInfoResponseEvent *event = new CSGVersionInfoResponseEvent(client.m_address, EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CSGVersionInfoStub::subscribe(CHBStubClient &client, unsigned id, int state)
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

CSGVersionInfoResponseEvent *CSGVersionInfoStub::createResponse(const CHBStubClient &client)
{
    return new CSGVersionInfoResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

CSGVideoManagementClientResponseEvent *CSGVideoManagementClientStub::createResponse(const CHBStubClient &client)
{
    return new CSGVideoManagementClientResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}
