/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SDiagState {
    void assign(int b, int c) __asm__("FUN_0895419c");
    int m_0;
    int m_4;
    int m_8;
};

struct SDiagTypedField {
    unsigned short get140() const __asm__("FUN_093ae948");
    int m_pad0[35];
    unsigned short m_140;
};

void SDiagState::assign(int b, int c)
{
    m_0 = b;
    m_4 = c;
    m_8 = 0;
}

unsigned short SDiagTypedField::get140() const
{
    return m_140;
}
