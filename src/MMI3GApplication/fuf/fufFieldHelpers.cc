/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct SFufState {
    void assign(int b, int c, int d) __asm__("FUN_08e5ec2a");
    int m_0;
    int m_4;
    int m_8;
};

void SFufState::assign(int b, int c, int d)
{
    m_0 = b;
    m_4 = c;
    m_8 = d;
}
