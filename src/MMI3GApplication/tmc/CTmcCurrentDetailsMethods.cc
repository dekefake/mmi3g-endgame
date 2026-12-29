/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTmcEventData {
public:
    CTmcEventData &operator=(const CTmcEventData &other) __asm__("FUN_080d7450");

    int m_0;
};

class CTmcCurrentDetails {
public:
    CTmcCurrentDetails &operator=(const CTmcCurrentDetails &other) __asm__("FUN_080e8f20");

private:
    int m_0;
    int m_4;
    CTmcEventData m_8;
};

CTmcCurrentDetails &CTmcCurrentDetails::operator=(const CTmcCurrentDetails &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
    return *this;
}
