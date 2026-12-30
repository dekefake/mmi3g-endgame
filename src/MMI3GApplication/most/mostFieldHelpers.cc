/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SMostState {
    void assign(int b, int c) __asm__("FUN_08062fee");
    short m_0;
    signed char m_2;
};

struct SMostTypedField {
    unsigned short get16() const __asm__("FUN_0808e864");
    int m_pad0[4];
    unsigned short m_16;
};

extern unsigned char g_mostScalar __asm__("d_09a5b150");
unsigned char getMostScalar() __asm__("FUN_08df2c44");
void SMostState::assign(int b, int c)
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
