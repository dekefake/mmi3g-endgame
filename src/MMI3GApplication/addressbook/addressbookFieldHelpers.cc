/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SAddressbookState {
    void assign(int b, int c) __asm__("FUN_0888a028");
    int m_pad0[4];
    int m_16;
    int m_20;
};

void SAddressbookState::assign(int b, int c)
{
    m_16 = b;
    m_20 = c;
}
