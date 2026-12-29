/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: .LC0=0x0943320c .LC1=0x09433218 */
class CDebprotChannelStream;
class CTextNormalizer;
class CVectorLookup;
class SSegmentRecord;
class SXacNamedVector;

class CVectorLookup {
public:
    void travelTime() __asm__("FUN_082722d8");

    int m_0[4];
    unsigned m_16;
    int m_20[2];
    unsigned m_28;
    int m_32[3];
    int m_44;
    int m_48;
};

class SXacNamedVector {
public:
};

class CTextNormalizer {
public:
    int xacHasVectorName() __asm__("FUN_08275478");
    int xacHasVectorName2() __asm__("FUN_082754a4");

    int m_0[3];
    SXacNamedVector m_12;
};

class CDebprotChannelStream {
public:
    void putConsole() __asm__("FUN_08e83b70");

    int m_0[2];
    short m_8;
    char m_10[2];
    int m_12;
    int m_16;
    char m_20;
};

class SSegmentRecord {
public:
    int readCapital() __asm__("FUN_08edb324");
    int readCapital2() __asm__("FUN_08edb348");
    int readRegionCapital() __asm__("FUN_08edb448");

    char m_0[2];
    short m_2;
};

int xacHasVectorName(const SXacNamedVector *, const char *) __asm__("FUN_082753bc");
int travelTime(int, unsigned, unsigned, unsigned) __asm__("FUN_0827e410");
int putConsole(const char *, int, int) __asm__("FUN_08e8a7a8");
int readCapital(SSegmentRecord *, unsigned) __asm__("FUN_08edb2bc");
int readRegionCapital(SSegmentRecord *, unsigned) __asm__("FUN_08edb3b4");

void CVectorLookup::travelTime()
{
    if (this && !m_48 && (((unsigned)(m_28 >> 8) >> 1) & 3) == 1)
        m_48 = ::travelTime(m_44, ((unsigned)(m_16 >> 8) >> 2) & 7, m_16 & 7, (m_16 >> 5) & 7);
}

int CTextNormalizer::xacHasVectorName()
{
    if (!this)
        return 0;
    return ::xacHasVectorName(&m_12, "OFFROAD_CC");
}

int CTextNormalizer::xacHasVectorName2()
{
    if (!this)
        return 0;
    return ::xacHasVectorName(&m_12, "STUMMEL");
}

void CDebprotChannelStream::putConsole()
{
    if (m_12) {
        ::putConsole(&m_20, m_12, m_8);
        m_12 = 0;
    }
}

int SSegmentRecord::readCapital()
{
    if (!this)
        return -1;
    return ::readCapital(this, 0);
}

int SSegmentRecord::readCapital2()
{
    if (!this)
        return -1;
    return ::readCapital(this, m_2);
}

int SSegmentRecord::readRegionCapital()
{
    if (!this || m_2 <= 0)
        return -1;
    return ::readRegionCapital(this, m_2);
}
