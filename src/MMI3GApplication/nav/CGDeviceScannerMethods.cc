/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBTimer {
public:
    void stop() __asm__("FUN_08094a38");

    int m_0;
};

class CGDeviceScanner {
public:
    void stopTimers() __asm__("FUN_08ddbadc");

    int m_0[24];
    CHBTimer m_96;
    int m_100[3];
    CHBTimer m_112;
    int m_116[3];
    CHBTimer m_128;
    int m_132[3];
    CHBTimer m_144;
    int m_148[3];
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
