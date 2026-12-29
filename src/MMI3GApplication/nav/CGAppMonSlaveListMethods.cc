/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBTimer.h"

class CGAppMonSlave;

class CGAppMonSlaveList {
public:
    CGAppMonSlave &doAt(int index) __asm__("FUN_08de1cc8");
    CGAppMonSlave &at(int index) __asm__("FUN_08de1d00");
};

class CGApplicationMonitor {
public:
    void stop() __asm__("FUN_08de1a44");

    int m_0[5];
    int m_20;
    int m_24[5];
    CHBTimer m_44;
    CHBTimer m_60;
    CHBTimer m_76;
    CHBTimer m_92;
};

void CGApplicationMonitor::stop()
{
    m_20 = 0;
    m_44.stop();
    m_60.stop();
    m_76.stop();
    m_92.stop();
}

CGAppMonSlave &CGAppMonSlaveList::at(int index)
{
    return doAt(index);
}
