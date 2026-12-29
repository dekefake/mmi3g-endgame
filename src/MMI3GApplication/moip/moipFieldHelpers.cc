/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SMoipTypedField {
    unsigned char get24() const __asm__("FUN_08181ec4");
    int m_pad0[6];
    unsigned char m_24;
};

struct SMoipTypedField_2 {
    unsigned char get24() const __asm__("FUN_08182344");
    int m_pad0[6];
    unsigned char m_24;
};

struct SMoipTypedField_3 {
    unsigned short get4() const __asm__("FUN_08df5c54");
    int m_pad0;
    unsigned short m_4;
};

unsigned char SMoipTypedField::get24() const
{
    return m_24;
}

unsigned char SMoipTypedField_2::get24() const
{
    return m_24;
}

unsigned short SMoipTypedField_3::get4() const
{
    return m_4;
}
