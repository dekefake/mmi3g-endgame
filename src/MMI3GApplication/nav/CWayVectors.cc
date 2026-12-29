/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CWayVectors;

class CWayVectors {
public:
    int value() __asm__("FUN_08ecc760");
    int value2() __asm__("FUN_08ecc776");
    int value3() __asm__("FUN_08ecc78c");
    void setValue(int value) __asm__("FUN_08ecc7a2");
    void mark() __asm__("FUN_08ecc7b6");
    int journeyId() __asm__("FUN_08ecc7cc");

    int m_0;
    int m_4;
    int m_8;
};

int journeyId() __asm__("FUN_08ed611c");

int CWayVectors::value()
{
    return !this ? 2 : m_0;
}

int CWayVectors::value2()
{
    return !this ? 0 : m_4;
}

int CWayVectors::value3()
{
    return !this ? 0 : m_8;
}

void CWayVectors::setValue(int value)
{
    if (this)
        m_0 = value;
}

void CWayVectors::mark()
{
    if (this)
        m_0 = 2;
}

int CWayVectors::journeyId()
{
    int value2 = ::journeyId();
    if (this)
        m_8 = value2;
    return value2;
}
