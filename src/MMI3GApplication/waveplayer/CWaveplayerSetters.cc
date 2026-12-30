/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CWaveSetUp;

class CWaveSetUp {
public:
    CWaveSetUp &operator=(const CWaveSetUp &other) __asm__("FUN_0854ec24");

    int m_0;
    signed char m_4;
    char m_5;
    short m_6;
    short m_8;
    short m_10;
};

CWaveSetUp &CWaveSetUp::operator=(const CWaveSetUp &other)
{
    if (this != &other) {
        m_4 = other.m_4;
        m_6 = other.m_6;
        m_8 = other.m_8;
        m_10 = other.m_10;
    }
    return *this;
}
