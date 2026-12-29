/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c */
#include "CHBTrace.h"

class CHBMOSTServiceAddress;
class CHBMOSTServiceAddressList;

class CHBRegistryProvider {
public:
    void removeServices(const CHBMOSTServiceAddressList &addresses, const int &isDeferred) __asm__("FUN_08087820");
    void resumeNode(const unsigned char &nodeId) __asm__("FUN_08087530");
    void onInstanceChanged(const CHBMOSTServiceAddress &address, unsigned char instance) __asm__("FUN_080875b8");
    void removeContext(const unsigned short &contextId, const int &scope) __asm__("FUN_080872ac");
    void removeNode(const unsigned char &nodeId) __asm__("FUN_080871a8");
    void registerLogDev(const unsigned short &fblockKey, const unsigned short &contextId) __asm__("FUN_08087e9c");
    void unregisterLogDev(const unsigned short &fblockKey, const unsigned short &contextId) __asm__("FUN_08087fe0");
    void registerSubnet(const unsigned char &subnetId, const unsigned short &contextId) __asm__("FUN_0808824c");
};

class CHBMOSTServiceBrokerImpl {
public:
    virtual ~CHBMOSTServiceBrokerImpl();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void resolveDeferred();
    virtual void resolveDeferredSubnet();
    void requestUnregisterMostDevice(const CHBMOSTServiceAddressList &addresses, const int &isDeferred) __asm__("FUN_0805fc9c");
    void requestResolveDeferred() __asm__("FUN_0805fd00");
    void requestResolveDeferred(const unsigned char &subnetId) __asm__("FUN_0805fd64");
    void requestMostDeviceChange(const CHBMOSTServiceAddress &address, const unsigned char &instance) __asm__("FUN_0805fdcc");
    void requestInvalidateService(const unsigned short &contextId, const int &scope) __asm__("FUN_0805fea4");
    void requestInvalidateSubnet(const unsigned char &subnetId) __asm__("FUN_0805ff0c");
    void requestRegisterLogDev(const unsigned short &fblockKey, const unsigned short &contextId) __asm__("FUN_0805ff6c");
    void requestUnregisterLogDev(const unsigned short &fblockKey, const unsigned short &contextId) __asm__("FUN_0805ffd4");
    void requestRegisterSubnet(const unsigned char &subnetId, const unsigned short &contextId) __asm__("FUN_0806003c");

private:
    int m_4[129];
    CHBRegistryProvider m_registry;
};

extern const unsigned char localNode __asm__("d_093d2c98");
extern const CHBTraceInfo unregisterMostDeviceTrace __asm__("d_09a6af08");
extern const CHBTraceInfo resolveDeferredTrace __asm__("d_09a6aefc");
extern const CHBTraceInfo resolveDeferredSubnetTrace __asm__("d_09a6aef0");
extern const CHBTraceInfo mostDeviceChangeTrace __asm__("d_09a6aee4");
extern const CHBTraceInfo invalidateServiceTrace __asm__("d_09a6aec0");
extern const CHBTraceInfo invalidateSubnetTrace __asm__("d_09a6aeb4");
extern const CHBTraceInfo registerLogDevTrace __asm__("d_09a6aea8");
extern const CHBTraceInfo unregisterLogDevTrace __asm__("d_09a6ae9c");
extern const CHBTraceInfo registerSubnetTrace __asm__("d_09a6ae90");
extern const char unregisterMostDeviceText[] __asm__("s_093d2d80");
extern const char resolveDeferredText[] __asm__("s_093d2dc8");
extern const char resolveDeferredSubnetText[] __asm__("s_093d2dfc");
extern const char mostDeviceChangeText[] __asm__("s_093d2e40");
extern const char invalidateServiceText[] __asm__("s_093d2ec8");
extern const char invalidateSubnetText[] __asm__("s_093d2f14");
extern const char registerLogDevText[] __asm__("s_093d2f58");
extern const char unregisterLogDevText[] __asm__("s_093d2f9c");
extern const char registerSubnetText[] __asm__("s_093d2fe0");

void CHBMOSTServiceBrokerImpl::requestUnregisterMostDevice(const CHBMOSTServiceAddressList &addresses, const int &isDeferred)
{
    CHBTrace trace(&unregisterMostDeviceTrace);
    trace.info(unregisterMostDeviceText, isDeferred);
    m_registry.removeServices(addresses, isDeferred);
}

void CHBMOSTServiceBrokerImpl::requestResolveDeferred()
{
    CHBTrace trace(&resolveDeferredTrace);
    trace.info(resolveDeferredText);
    resolveDeferred();
    m_registry.resumeNode(localNode);
}

void CHBMOSTServiceBrokerImpl::requestResolveDeferred(const unsigned char &subnetId)
{
    CHBTrace trace(&resolveDeferredSubnetTrace);
    trace.info(resolveDeferredSubnetText, subnetId);
    resolveDeferredSubnet();
    m_registry.resumeNode(subnetId);
}

void CHBMOSTServiceBrokerImpl::requestMostDeviceChange(const CHBMOSTServiceAddress &address, const unsigned char &instance)
{
    CHBTrace trace(&mostDeviceChangeTrace);
    trace.info(mostDeviceChangeText);
    m_registry.onInstanceChanged(address, instance);
}

void CHBMOSTServiceBrokerImpl::requestInvalidateService(const unsigned short &contextId, const int &scope)
{
    CHBTrace trace(&invalidateServiceTrace);
    trace.info(invalidateServiceText, contextId);
    m_registry.removeContext(contextId, scope);
}

void CHBMOSTServiceBrokerImpl::requestInvalidateSubnet(const unsigned char &subnetId)
{
    CHBTrace trace(&invalidateSubnetTrace);
    trace.info(invalidateSubnetText, subnetId);
    m_registry.removeNode(subnetId);
}

void CHBMOSTServiceBrokerImpl::requestRegisterLogDev(const unsigned short &fblockKey, const unsigned short &contextId)
{
    CHBTrace trace(&registerLogDevTrace);
    trace.info(registerLogDevText, fblockKey);
    m_registry.registerLogDev(fblockKey, contextId);
}

void CHBMOSTServiceBrokerImpl::requestUnregisterLogDev(const unsigned short &fblockKey, const unsigned short &contextId)
{
    CHBTrace trace(&unregisterLogDevTrace);
    trace.info(unregisterLogDevText, fblockKey);
    m_registry.unregisterLogDev(fblockKey, contextId);
}

void CHBMOSTServiceBrokerImpl::requestRegisterSubnet(const unsigned char &subnetId, const unsigned short &contextId)
{
    CHBTrace trace(&registerSubnetTrace);
    trace.info(registerSubnetText, subnetId);
    m_registry.registerSubnet(subnetId, contextId);
}
