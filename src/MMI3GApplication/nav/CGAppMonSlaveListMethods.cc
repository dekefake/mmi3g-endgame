/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGAppMonSlave;

class CGAppMonSlaveList {
public:
    CGAppMonSlave &doAt(int index) __asm__("FUN_08de1cc8");
    CGAppMonSlave &at(int index) __asm__("FUN_08de1d00");
};

class CHBTimer {
public:
    void stop() __asm__("FUN_08094a38");

    int m_0;
};

class CGApplicationMonitor {
public:
    void stop() __asm__("FUN_08de1a44");

    int m_0[5];
    int m_20;
    int m_24[5];
    CHBTimer m_44;
    int m_48[3];
    CHBTimer m_60;
    int m_64[3];
    CHBTimer m_76;
    int m_80[3];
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
