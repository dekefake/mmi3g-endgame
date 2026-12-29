/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SWaveplayerTypedField {
    short get144() const __asm__("FUN_085442d2");
    int m_pad0[36];
    short m_144;
};

struct SWaveplayerTypedField_2 {
    short get146() const __asm__("FUN_085442e6");
    char m_pad0[146];
    short m_146;
};

struct SWaveplayerTypedField_3 {
    unsigned char get4() const __asm__("FUN_085442fa");
    int m_pad0;
    unsigned char m_4;
};

struct SWaveplayerTypedField_4 {
    unsigned char get5() const __asm__("FUN_0854430e");
    char m_pad0[5];
    unsigned char m_5;
};

short SWaveplayerTypedField::get144() const
{
    return m_144;
}

short SWaveplayerTypedField_2::get146() const
{
    return m_146;
}

unsigned char SWaveplayerTypedField_3::get4() const
{
    return m_4;
}

unsigned char SWaveplayerTypedField_4::get5() const
{
    return m_5;
}
