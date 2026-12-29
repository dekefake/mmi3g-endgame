/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGWavePlayerConfig {
public:
    int vf18() const __asm__("FUN_085442be");
    int vf10() const __asm__("FUN_08544552");

    int m_0;
    unsigned char m_4;
};

class CWaveHWConfig {
public:
    int vf0c() const __asm__("FUN_08544348");
    int vf28() const __asm__("FUN_085444bc");
    int vf2c() const __asm__("FUN_085444d0");
    int vf40() const __asm__("FUN_08544508");
    int vf48() const __asm__("FUN_08544530");

    short m_0[3];
    unsigned char m_6;
    char m_7[5];
    unsigned char m_12;
    char m_13[115];
    int m_128;
    int m_132;
    int m_136;
    int m_140;
};

int CGWavePlayerConfig::vf18() const
{
    return m_4;
}

int CWaveHWConfig::vf0c() const
{
    return m_6;
}

int CWaveHWConfig::vf28() const
{
    return m_12;
}

int CWaveHWConfig::vf2c() const
{
    return m_136;
}

int CWaveHWConfig::vf40() const
{
    return m_128;
}

int CWaveHWConfig::vf48() const
{
    return m_140;
}

int CGWavePlayerConfig::vf10() const
{
    return 1;
}
