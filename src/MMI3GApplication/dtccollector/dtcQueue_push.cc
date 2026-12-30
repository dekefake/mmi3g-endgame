/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CDtcQueue888aa30 {
public:
    void push(const int *key, int value) __asm__("FUN_0888aa30");

private:
    int m_0[6];
    int m_24;
    int m_28;
};

void CDtcQueue888aa30::push(const int *key, int value)
{
    m_24 = *key;
    m_28 = value;
}

class CDtcQueue888c558 {
public:
    void push(const int *key, int value) __asm__("FUN_0888c558");

private:
    int m_0[6];
    int m_24;
    int m_28;
};

void CDtcQueue888c558::push(const int *key, int value)
{
    m_24 = *key;
    m_28 = value;
}
