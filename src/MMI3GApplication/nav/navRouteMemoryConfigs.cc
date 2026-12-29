/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringC1EPKc=0x08078040 _ZN9CHBStringD1Ev=0x08077774 _ZN21CNavRouteMemoryClientC1ERK9CHBStringiS2_iiRKi=0x08158e20 _ZN21CNavRouteMemoryClientnwEj=0x0807e738 */
#include "CHBString.h"

extern const char sNavRMRPConfig[] __asm__("s_09562da4");
extern const char sNavRMWPConfig[] __asm__("s_09563050");
extern const char sNavRMTRConfig[] __asm__("s_095632fc");
extern const char sNavRMPRConfig[] __asm__("s_095635a8");
extern const char sNavAppConfig[] __asm__("s_095638f4");
extern const char sNavRMRPCtrl[] __asm__("s_09562dd0");
extern const char sNavRMWPCtrl[] __asm__("s_0956307c");
extern const char sNavRMTRCtrl[] __asm__("s_09563328");
extern const char sNavRMPRCtrl[] __asm__("s_095635d4");

class CNavRouteMemoryClient {
public:
    CNavRouteMemoryClient(const CHBString &name, int id, const CHBString &target, int channel, int flags, const int &priority);
    static void *operator new(unsigned size) throw();

    char m_0[432];
};

class CPNavAudiNG3RMRPConfig {
public:
    CHBString getName() __asm__("FUN_0856e8a8");
    CNavRouteMemoryClient *createClient(int id, int channel) __asm__("FUN_0856e900");
};

class CPNavAudiNG3RMWPConfig {
public:
    CHBString getName() __asm__("FUN_0856ea48");
    CNavRouteMemoryClient *createClient(int id, int channel) __asm__("FUN_0856eaa0");
};

class CPNavAudiNG3RMTRConfig {
public:
    CHBString getName() __asm__("FUN_0856ebe8");
    CNavRouteMemoryClient *createClient(int id, int channel) __asm__("FUN_0856ec40");
};

class CPNavAudiNG3RMPRConfig {
public:
    CHBString getName() __asm__("FUN_0856ed88");
    CNavRouteMemoryClient *createClient(int id, int channel) __asm__("FUN_0856ede0");
};

class CPNavAudiNG3NavAppConfig {
public:
    CHBString getName() __asm__("FUN_0856ef38");
};

CHBString CPNavAudiNG3RMRPConfig::getName()
{
    return CHBString(sNavRMRPConfig);
}

CNavRouteMemoryClient *CPNavAudiNG3RMRPConfig::createClient(int id, int channel)
{
    CHBString name(sNavRMRPCtrl);
    CHBString target(sNavRMRPCtrl);
    int priority = 3;
    return new CNavRouteMemoryClient(name, id, target, channel, 1, priority);
}

CHBString CPNavAudiNG3RMWPConfig::getName()
{
    return CHBString(sNavRMWPConfig);
}

CNavRouteMemoryClient *CPNavAudiNG3RMWPConfig::createClient(int id, int channel)
{
    CHBString name(sNavRMWPCtrl);
    CHBString target(sNavRMWPCtrl);
    int priority = 3;
    return new CNavRouteMemoryClient(name, id, target, channel, 1, priority);
}

CHBString CPNavAudiNG3RMTRConfig::getName()
{
    return CHBString(sNavRMTRConfig);
}

CNavRouteMemoryClient *CPNavAudiNG3RMTRConfig::createClient(int id, int channel)
{
    CHBString name(sNavRMTRCtrl);
    CHBString target(sNavRMTRCtrl);
    int priority = 3;
    return new CNavRouteMemoryClient(name, id, target, channel, 1, priority);
}

CHBString CPNavAudiNG3RMPRConfig::getName()
{
    return CHBString(sNavRMPRConfig);
}

CNavRouteMemoryClient *CPNavAudiNG3RMPRConfig::createClient(int id, int channel)
{
    CHBString name(sNavRMPRCtrl);
    CHBString target(sNavRMPRCtrl);
    int priority = 3;
    return new CNavRouteMemoryClient(name, id, target, channel, 1, priority);
}

CHBString CPNavAudiNG3NavAppConfig::getName()
{
    return CHBString(sNavAppConfig);
}
