/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSGTimeClock {
public:
    unsigned maxForward() __asm__("FUN_089c5d58");
    unsigned maxBackward() __asm__("FUN_089c5d6a");
    void construct() __asm__("FUN_089c6244");
    unsigned adjustPeriod() __asm__("FUN_089c5dc4");

private:
    int m_0;
};

class SGTimeClockShm {
public:
    static int createShm() __asm__("FUN_089c6018");
};

unsigned CSGTimeClock::maxForward()
{
    return 180;
}

unsigned CSGTimeClock::maxBackward()
{
    return 180;
}

void CSGTimeClock::construct()
{
    m_0 = 0;
    m_0 = SGTimeClockShm::createShm();
}

unsigned CSGTimeClock::adjustPeriod()
{
    return 120;
}
