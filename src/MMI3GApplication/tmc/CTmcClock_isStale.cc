/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CTmcClock {
public:
    int isStale() __asm__("FUN_0826ed04");

private:
    int m_offset;
    int m_readTime;
    int m_guessed;
    int m_minimum;
};

int CTmcClock::isStale()
{
    int isStale = 0;
    if (m_offset >= 0)
        isStale = m_guessed == 0;
    return isStale;
}
