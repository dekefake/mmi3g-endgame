/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SAudioState {
    void assign(int b, int c, int d) __asm__("FUN_08383a38");
    int m_0;
    int m_4;
    int m_8;
};

void SAudioState::assign(int b, int c, int d)
{
    m_0 = b;
    m_4 = c;
    m_8 = d;
}
