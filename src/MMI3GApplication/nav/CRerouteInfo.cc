/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRerouteInfo {
public:
    void reset() __asm__("FUN_082bb932");
    void set4(int value) __asm__("FUN_082bb968");
    void set(int b, int c) __asm__("FUN_082bb944");
    void set16(int b, int c) __asm__("FUN_082bb956");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

void CRerouteInfo::reset()
{
    m_0 = 0;
}

void CRerouteInfo::set4(int value)
{
    m_4 = value;
}

void CRerouteInfo::set(int b, int c)
{
    m_8 = b;
    m_12 = c;
}

void CRerouteInfo::set16(int b, int c)
{
    m_16 = b;
    m_20 = c;
}
