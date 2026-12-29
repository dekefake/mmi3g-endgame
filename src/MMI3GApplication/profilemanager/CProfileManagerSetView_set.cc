/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CProfileManagerSetView {
    void set(int b, int c) __asm__("FUN_0889df10");
    int m_pad0[5];
    int m_20;
    int m_pad1;
    int m_28;
};

void CProfileManagerSetView::set(int b, int c)
{
    m_20 = b;
    m_28 = c;
}
