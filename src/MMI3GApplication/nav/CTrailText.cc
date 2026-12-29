/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CTrailText {
    void set(int b, int c) __asm__("FUN_08e9d26c");
    short m_0;
    char m_pad0[2];
    int m_4;
};

void CTrailText::set(int b, int c)
{
    m_0 = c;
    m_4 = b;
}
