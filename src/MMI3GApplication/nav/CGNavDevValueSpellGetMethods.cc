/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavLocation {
public:
    CNavLocation &operator=(const CNavLocation &other) __asm__("FUN_0834498c");

    int m_0;
};

class CGNavDevValueSpellGet {
public:
    void setLocation(const CNavLocation &location) __asm__("FUN_08da37f0");

private:
    int m_0[3];
    CNavLocation m_12;
    int m_16[12];
    int m_64;
};

void CGNavDevValueSpellGet::setLocation(const CNavLocation &location)
{
    m_12 = location;
    m_64 = 1;
}
