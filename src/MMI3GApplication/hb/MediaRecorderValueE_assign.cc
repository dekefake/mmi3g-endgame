/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct MediaRecorderValueE {
    MediaRecorderValueE &operator=(const MediaRecorderValueE &other) __asm__("FUN_0918ed14");

    long long m_0;
    long long m_8;
    int m_16;
    int m_20;
};

MediaRecorderValueE &MediaRecorderValueE::operator=(const MediaRecorderValueE &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_8 = other.m_8;
        m_16 = other.m_16;
        m_20 = other.m_20;
    }
    return *this;
}
