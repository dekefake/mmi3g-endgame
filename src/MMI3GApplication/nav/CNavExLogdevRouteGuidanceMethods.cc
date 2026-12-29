/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"

class CNavExLogdevRouteGuidanceData;

class CCarBAPHandlerBase {
public:
    int m_0;
};

class CCarRecord {
public:
    void addListener(CCarBAPHandlerBase *listener) __asm__("FUN_08c6dc20");
};

class CNavExLogdevRouteGuidance {
public:
    void registerClients() __asm__("FUN_08e2b200");

    int m_0;
    CCarBAPHandlerBase m_4;
    int m_8[34];
    CNavExLogdevRouteGuidanceData *m_144;
};

class CNavExLogdevRouteGuidanceData {
public:
    CCarRecord *registerClients() __asm__("FUN_081a90cc");
    CCarRecord *signPostDescription() __asm__("FUN_081a90e4");
    CCarRecord *laneDescription() __asm__("FUN_081a954c");
};

class CNavSignPostEntry {
public:
    CNavSignPostEntry &operator=(const CNavSignPostEntry &other) __asm__("FUN_08e2b380");

    int m_0;
    int m_4;
    CHBString m_8;
};

void CNavExLogdevRouteGuidance::registerClients()
{
    m_144->registerClients()->addListener(&m_4);
    m_144->signPostDescription()->addListener(&m_4);
    m_144->laneDescription()->addListener(&m_4);
}

CNavSignPostEntry &CNavSignPostEntry::operator=(const CNavSignPostEntry &other)
{
    m_4 = other.m_4;
    m_8 = other.m_8;
    return *this;
}
