/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SEngState {
    void assign(int b, int c, int d) __asm__("FUN_08943e8c");
    int m_0;
    int m_4;
    int m_8;
};

void SEngState::assign(int b, int c, int d)
{
    m_0 = b;
    m_4 = c;
    m_8 = d;
}
