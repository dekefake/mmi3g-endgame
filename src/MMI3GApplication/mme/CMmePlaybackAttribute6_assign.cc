/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CMmePlaybackAttribute6 {
    CMmePlaybackAttribute6 &operator=(const CMmePlaybackAttribute6 &other) __asm__("FUN_0845fcd0");

    long long m_0;
    long long m_8;
    int m_16;
    int m_20;
};

CMmePlaybackAttribute6 &CMmePlaybackAttribute6::operator=(const CMmePlaybackAttribute6 &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_8 = other.m_8;
        m_16 = other.m_16;
        m_20 = other.m_20;
    }
    return *this;
}
