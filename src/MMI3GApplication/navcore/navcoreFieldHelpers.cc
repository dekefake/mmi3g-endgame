/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SNavcoreState {
    void assign(int b, int c, int d) __asm__("FUN_08e85b24");
    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
};

extern short g_navcoreScalar __asm__("d_09a5b768");
short getNavcoreScalar() __asm__("FUN_08e8a068");
void SNavcoreState::assign(int b, int c, int d)
{
    m_0 = b;
    m_4 = d;
    m_8 = c;
    m_12 = c;
    m_16 = 0;
}

short getNavcoreScalar()
{
    return g_navcoreScalar;
}
