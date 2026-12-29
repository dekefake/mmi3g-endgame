/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SSaState {
    void assign(int b, int c, int d) __asm__("FUN_0907ad52");
    int m_0;
    int m_4;
    int m_8;
};

void SSaState::assign(int b, int c, int d)
{
    m_0 = b;
    m_4 = c;
    m_8 = d;
}
