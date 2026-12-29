/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavLocation {
public:
    CNavLocation &operator=(const CNavLocation &other) __asm__("FUN_0834498c");

    int m_0;
};

class CGNavDevValueCountGet {
public:
    void setLocation(const CNavLocation &location) __asm__("FUN_08da3284");

private:
    int m_0[3];
    CNavLocation m_12;
    int m_16[11];
    int m_60;
};

void CGNavDevValueCountGet::setLocation(const CNavLocation &location)
{
    m_12 = location;
    m_60 = 1;
}
