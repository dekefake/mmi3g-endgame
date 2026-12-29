/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SDvdState {
    void assign(int b) __asm__("FUN_085e1ad2");
    int m_0;
    int m_4;
};

void SDvdState::assign(int b)
{
    m_0 = 1;
    m_4 = b;
}
