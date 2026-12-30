/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CTmcClock;
class CTmcClockItem;

class CTmcClock {
public:
    void forward() __asm__("FUN_0826eb68");

    int m_0;
};

class CTmcClockItem {
public:
};

void releaseClock(int) __asm__("FUN_0824fca8");

void CTmcClock::forward()
{
    if (m_0 > 0)
        releaseClock(m_0);
}
