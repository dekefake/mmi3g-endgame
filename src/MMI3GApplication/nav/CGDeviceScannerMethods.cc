/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBTimer.h"

class CGDeviceScanner {
public:
    void stopTimers() __asm__("FUN_08ddbadc");

    int m_0[24];
    CHBTimer m_96;
    CHBTimer m_112;
    CHBTimer m_128;
    CHBTimer m_144;
    CHBTimer m_160;
};

class CGTmcEventCodeList {
public:
    unsigned short &at(int index) const __asm__("FUN_080860a8");

    int m_0;
};

class CHBContextIdList : public CGTmcEventCodeList {
public:
    unsigned short &idAt(int index) __asm__("FUN_08ddd788");
};

void CGDeviceScanner::stopTimers()
{
    m_96.stop();
    m_112.stop();
    m_128.stop();
    m_144.stop();
    m_160.stop();
}

unsigned short &CHBContextIdList::idAt(int index)
{
    return at(index);
}
