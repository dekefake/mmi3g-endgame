/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SHbState {
    void assign(int b, int c) __asm__("FUN_08436d96");
    short m_0;
    short m_2;
};

struct SHbTypedField {
    unsigned char get132() const __asm__("FUN_0854451a");
    int m_pad0[33];
    unsigned char m_132;
};

void SHbState::assign(int b, int c)
{
    m_0 = b;
    m_2 = c;
}

unsigned char SHbTypedField::get132() const
{
    return m_132;
}
