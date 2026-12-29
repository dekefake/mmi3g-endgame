/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSyncSinkChannels {
public:
    int delay() const __asm__("FUN_0904a4fc");

private:
    int m_0[6];
    unsigned char m_delay;
};

int CSyncSinkChannels::delay() const
{
    return m_delay;
}
