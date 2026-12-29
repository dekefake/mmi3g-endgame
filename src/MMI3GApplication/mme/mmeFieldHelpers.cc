/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SMmeState {
    void assign(int b, int c) __asm__("FUN_083f2ce2");
    signed char m_0;
    signed char m_1;
};

void SMmeState::assign(int b, int c)
{
    m_0 = b;
    m_1 = c;
}
