/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN29CSPHSwdlSelectionRequestEventC1ERK10CHBAddressi=0x0872e1a0 _ZN10CHBAddressD1Ev=0x0806b194 _ZN33CSGRouteTreeExtensionRequestEventC1ERK10CHBAddressi=0x08180c0c _ZN29CSGMostSubsystemResponseEventC1ERK10CHBAddressij=0x08dd4410 */
#include "CHBServiceEvents.h"

class CSPHSwdlSelectionRequestEvent : public CHBServiceEvent {
public:
    CSPHSwdlSelectionRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[28];
};

class CSGRouteTreeExtensionRequestEvent : public CHBServiceEvent {
public:
    CSGRouteTreeExtensionRequestEvent(const CHBAddress &address, int kind);

private:
    int m_44[18];
};

class CSGMostSubsystemResponseEvent : public CHBServiceEvent {
public:
    CSGMostSubsystemResponseEvent(const CHBAddress &address, int kind, unsigned id);

private:
    int m_44[4];
};

class CSPHSwdlSelectionProxy : public CHBServiceProxy {
public:
    CSPHSwdlSelectionRequestEvent *createRequest(int kind) __asm__("FUN_0872bb9c");
};

class CSGRouteTreeExtensionProxy : public CHBServiceProxy {
public:
    CSGRouteTreeExtensionRequestEvent *createRequest(int kind) __asm__("FUN_08dd2874");
};

class CSGMostSubsystemStub : public CHBServiceStub {
public:
    CSGMostSubsystemResponseEvent *createResponse(const CHBStubClient &client) __asm__("FUN_08dd37f4");
};

CSPHSwdlSelectionRequestEvent *CSPHSwdlSelectionProxy::createRequest(int kind)
{
    return new CSPHSwdlSelectionRequestEvent(address(), kind);
}

CSGRouteTreeExtensionRequestEvent *CSGRouteTreeExtensionProxy::createRequest(int kind)
{
    return new CSGRouteTreeExtensionRequestEvent(address(), kind);
}

CSGMostSubsystemResponseEvent *CSGMostSubsystemStub::createResponse(const CHBStubClient &client)
{
    return new CSGMostSubsystemResponseEvent(client.m_address, EVENT_RESPONSE, client.m_id);
}
