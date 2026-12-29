/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNavDeviation {
public:
    void clear() __asm__("FUN_08e3e0bc");
    int count() const __asm__("FUN_08e3e0ac");

    int m_0[3];
    int m_12;
};

class CNavDeviationLength {
public:
    void clear() __asm__("FUN_08e3de04");

    int m_0;
    int m_4;
    int m_8;
};

void CNavDeviationLength::clear()
{
    m_4 = 0;
    m_8 = 0;
}

void CNavDeviation::clear()
{
    m_12 = 0;
}

int CNavDeviation::count() const
{
    return m_12;
}
