/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SMapviewerState {
    void assign(int b, int c) __asm__("FUN_092ee568");
    int m_pad0[2];
    int m_8;
    int m_12;
};

struct SMapviewerTypedField {
    short get584() const __asm__("FUN_0931b764");
    int m_pad0[146];
    short m_584;
};

struct SMapviewerState_2 {
    void assign(int b, int c, int d) __asm__("FUN_09355d6c");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

struct SMapviewerState_3 {
    void assign(int b, int c, int d) __asm__("FUN_093c5e68");
    int m_0;
    int m_4;
    int m_8;
};

void SMapviewerState::assign(int b, int c)
{
    m_12 = c;
    m_8 = b;
}

short SMapviewerTypedField::get584() const
{
    return m_584;
}

void SMapviewerState_2::assign(int b, int c, int d)
{
    m_0 = b;
    m_4 = c;
    m_8 = d;
    m_12 = 0;
}

void SMapviewerState_3::assign(int b, int c, int d)
{
    m_0 = b;
    m_4 = c;
    m_8 = d;
}
