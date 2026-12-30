/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct STmcTypedField {
    unsigned short get156() const __asm__("FUN_080d42a0");
    int m_pad0[39];
    unsigned short m_156;
};

struct STmcState {
    void assign(int b, int c, int d) __asm__("FUN_0825c3ec");
    short m_0;
    char m_pad0[2];
    int m_4;
    int m_8;
};

unsigned short STmcTypedField::get156() const
{
    return m_156;
}

void STmcState::assign(int b, int c, int d)
{
    m_0 = d;
    m_4 = b;
    m_8 = c;
}
