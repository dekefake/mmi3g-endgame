/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CTmcIndexEntry {
public:
    CTmcIndexEntry &operator=(const CTmcIndexEntry &other) __asm__("FUN_080fa66c");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

class CGTmcEventLinkRange {
public:
    CGTmcEventLinkRange &operator=(const CGTmcEventLinkRange &other) __asm__("FUN_08121278");

private:
    int m_0;
    int m_4;
};

CTmcIndexEntry &CTmcIndexEntry::operator=(const CTmcIndexEntry &other)
{
    if (this != &other) {
        m_8 = other.m_8;
        m_12 = other.m_12;
        m_4 = other.m_4;
    }
    return *this;
}

CGTmcEventLinkRange &CGTmcEventLinkRange::operator=(const CGTmcEventLinkRange &other)
{
    if (this != &other) {
        m_0 = other.m_0;
        m_4 = other.m_4;
    }
    return *this;
}
