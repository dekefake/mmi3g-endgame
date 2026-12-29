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

struct SHbState_2 {
    void assign(int b) __asm__("FUN_08c78bfc");
    int m_0;
    int m_4;
};

struct SHbState_3 {
    void assign(int b, int c, int d) __asm__("FUN_08c7be30");
    int m_0;
    int m_4;
    int m_8;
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

void SHbState_2::assign(int b)
{
    m_0 = 1;
    m_4 = b;
}

void SHbState_3::assign(int b, int c, int d)
{
    m_0 = b;
    m_4 = c;
    m_8 = d;
}
