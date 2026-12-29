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

void SMapviewerState::assign(int b, int c)
{
    m_12 = c;
    m_8 = b;
}

short SMapviewerTypedField::get584() const
{
    return m_584;
}
