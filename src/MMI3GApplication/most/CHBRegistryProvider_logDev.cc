/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN18CHBAttachedServiceC1Etti=0x08065a0e _ZN18CHBAttachedServiceD1Ev=0x08065a22 _ZN8CHBTraceD1Ev=0x0807970c _ZN14CHBSubnetEntryC1Eth=0x08062fee _ZN14CHBSubnetEntryD1Ev=0x08063002 */
#include "CHBTrace.h"

enum { NOTIFY_SUBNETS = 0xc0000007, NOTIFY_LOG_DEVICES = 0xc0000006 };

extern const CHBTraceInfo registerLogDevTrace __asm__("d_09a6b6a4");
extern const CHBTraceInfo unregisterLogDevTrace __asm__("d_09a6b698");
extern const CHBTraceInfo registerSubnetTrace __asm__("d_09a6b674");
extern const char registerLogDevFormat[] __asm__("s_093d6838");
extern const char unregisterLogDevFormat[] __asm__("s_093d68a0");
extern const char registerSubnetFormat[] __asm__("s_093d6908");

class CHBAttachedService {
public:
    CHBAttachedService(unsigned short contextId, unsigned short fblockKey, int state);
    ~CHBAttachedService();

private:
    unsigned short m_contextId;
    unsigned short m_fblockKey;
};

class CHBSubnetEntry {
public:
    CHBSubnetEntry(unsigned short contextId, unsigned char subnetId);
    ~CHBSubnetEntry();

private:
    unsigned short m_contextId;
    unsigned char m_subnetId;
};

class CHBLogDevTable {
public:
    int add(const CHBAttachedService &service) __asm__("FUN_08087e28");
    void remove(const CHBAttachedService &service) __asm__("FUN_08087fa8");
};

class CHBSubnetTable {
public:
    int add(const CHBSubnetEntry &entry) __asm__("FUN_080881d8");
};

class CHBRegistryNotifier {
public:
    void notify(unsigned id) __asm__("FUN_08060f24");
};

class CHBRegistryProvider {
public:
    void registerLogDev(const unsigned short &fblockKey, const unsigned short &contextId) __asm__("FUN_08087e9c");
    void unregisterLogDev(const unsigned short &fblockKey, const unsigned short &contextId) __asm__("FUN_08087fe0");
    void registerSubnet(const unsigned char &subnetId, const unsigned short &contextId) __asm__("FUN_0808824c");

private:
    int m_0[21];
    CHBLogDevTable *m_logDevices;
    int m_88[7];
    CHBSubnetTable *m_subnets;
    CHBRegistryNotifier *m_notifier;
};

void CHBRegistryProvider::registerLogDev(const unsigned short &fblockKey, const unsigned short &contextId)
{
    CHBTrace trace(&registerLogDevTrace);
    CHBAttachedService service(contextId, fblockKey, 0);
    trace.info(registerLogDevFormat, fblockKey, contextId);
    m_logDevices->add(service);
    m_notifier->notify(NOTIFY_LOG_DEVICES);
}

void CHBRegistryProvider::unregisterLogDev(const unsigned short &fblockKey, const unsigned short &contextId)
{
    CHBTrace trace(&unregisterLogDevTrace);
    CHBAttachedService service(contextId, fblockKey, 0);
    trace.info(unregisterLogDevFormat, fblockKey, contextId);
    m_logDevices->remove(service);
    m_notifier->notify(NOTIFY_LOG_DEVICES);
}

void CHBRegistryProvider::registerSubnet(const unsigned char &subnetId, const unsigned short &contextId)
{
    CHBTrace trace(&registerSubnetTrace);
    CHBSubnetEntry entry(contextId, subnetId);
    trace.info(registerSubnetFormat, subnetId, contextId);
    m_subnets->add(entry);
    m_notifier->notify(NOTIFY_SUBNETS);
}
