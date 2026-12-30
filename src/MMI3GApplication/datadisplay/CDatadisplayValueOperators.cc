/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CDDOrder {
public:
    CDDOrder &operator=(const CDDOrder &other) __asm__("FUN_088bd8a8");

private:
    int m_0;
    int m_4;
};

class CDDVisibilities {
public:
    CDDVisibilities &operator=(const CDDVisibilities &other) __asm__("FUN_09171140");

private:
    int m_0;
    int m_4;
};

CDDOrder &CDDOrder::operator=(const CDDOrder &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}

CDDVisibilities &CDDVisibilities::operator=(const CDDVisibilities &other)
{
    if (&other != this) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}
