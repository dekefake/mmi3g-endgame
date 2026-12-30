/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN27CSPHPersistenceRequestEventC1ERK10CHBAddressi=0x0871adc4 _ZN10CHBAddressD1Ev=0x0806b194 _ZN31CSGPersistencyAdminRequestEventC1ERK10CHBAddressi=0x08526eb8 _ZN46CSGBluetoothVariantCodingProviderResponseEventC1ERK10CHBAddressij=0x09031f48 _ZN45CSGBluetoothVariantCodingProviderRequestEventC1ERK10CHBAddressi=0x09032240 */
#include "CHBServiceEvents.h"

class CSPHPersistenceRequestEvent : public CHBServiceEvent {
public:
    CSPHPersistenceRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[27];
};

class CSGPersistencyAdminRequestEvent : public CHBServiceEvent {
public:
    CSGPersistencyAdminRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[18];
};

class CSGBluetoothVariantCodingProviderResponseEvent : public CHBServiceEvent {
public:
    CSGBluetoothVariantCodingProviderResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[4];
};

class CSGBluetoothVariantCodingProviderRequestEvent : public CHBServiceEvent {
public:
    CSGBluetoothVariantCodingProviderRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[4];
};

class CSPHPersistenceProxy : public CHBServiceProxy {
public:
    CSPHPersistenceRequestEvent *createRequest(int kind) __asm__("FUN_08719630");
};

class CSGPersistencyAdminProxy : public CHBServiceProxy {
public:
    CSGPersistencyAdminRequestEvent *createRequest(int kind) __asm__("FUN_090304ec");
};

class CSGBluetoothVariantCodingProviderStub : public CHBServiceStub {
public:
    void sendState(const CHBStubClient &client) __asm__("FUN_09031140");
    int subscribe(CHBStubClient &client, unsigned id, int state) __asm__("FUN_09031190");
    CSGBluetoothVariantCodingProviderResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_09031270");
};

class CSGBluetoothVariantCodingProviderProxy : public CHBServiceProxy {
public:
    CSGBluetoothVariantCodingProviderRequestEvent *createRequest(int kind) __asm__("FUN_090316dc");
};

CSPHPersistenceRequestEvent *CSPHPersistenceProxy::createRequest(int kind)
{
    return new CSPHPersistenceRequestEvent(address(), kind);
}

CSGPersistencyAdminRequestEvent *CSGPersistencyAdminProxy::createRequest(int kind)
{
    return new CSGPersistencyAdminRequestEvent(address(), kind);
}

void CSGBluetoothVariantCodingProviderStub::sendState(const CHBStubClient &client)
{
    CSGBluetoothVariantCodingProviderResponseEvent *event = new CSGBluetoothVariantCodingProviderResponseEvent(client.m_address, EVENT_STATE, client.m_id);
    event->m_state = client.m_state;
    deliver(event);
}

int CSGBluetoothVariantCodingProviderStub::subscribe(CHBStubClient &client, unsigned id, int state)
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

CSGBluetoothVariantCodingProviderResponseEvent *CSGBluetoothVariantCodingProviderStub::createResponse(const CHBStubClient &client)
{
    return new CSGBluetoothVariantCodingProviderResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}

CSGBluetoothVariantCodingProviderRequestEvent *CSGBluetoothVariantCodingProviderProxy::createRequest(int kind)
{
    return new CSGBluetoothVariantCodingProviderRequestEvent(address(), kind);
}
