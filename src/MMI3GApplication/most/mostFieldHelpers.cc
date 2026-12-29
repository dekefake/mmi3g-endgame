/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SMostState {
    void assign(int b, int c) __asm__("FUN_08062fee");
    short m_0;
    signed char m_2;
};

struct SMostState_2 {
    void assign(int b, int c) __asm__("FUN_08065a0e");
    short m_0;
    short m_2;
};

struct SMostTypedField {
    unsigned short get16() const __asm__("FUN_0808e864");
    int m_pad0[4];
    unsigned short m_16;
};

extern unsigned char g_mostScalar __asm__("d_09a5b150");
unsigned char getMostScalar() __asm__("FUN_08df2c44");
struct SMostState_3 {
    void assign(int b, int c) __asm__("FUN_090339f6");
    int m_pad0[2];
    int m_8;
    int m_12;
};

void SMostState::assign(int b, int c)
{
    m_0 = b;
    m_2 = c;
}

void SMostState_2::assign(int b, int c)
{
    m_0 = b;
    m_2 = c;
}

unsigned short SMostTypedField::get16() const
{
    return m_16;
}

unsigned char getMostScalar()
{
    return g_mostScalar;
}

void SMostState_3::assign(int b, int c)
{
    m_8 = b;
    m_12 = c;
}
