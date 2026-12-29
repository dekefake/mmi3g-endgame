/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSyncSinkChannels {
public:
    void setDelay(int delay) __asm__("FUN_0904a4ea");

private:
    int m_0[6];
    signed char m_delay;
};

void CSyncSinkChannels::setDelay(int delay)
{
    m_delay = delay;
}
