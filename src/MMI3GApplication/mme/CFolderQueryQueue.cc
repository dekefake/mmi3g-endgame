/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

struct CFolderQueryQueue {
    void setHandler(int b, int c, int d) __asm__("FUN_087b78d4");
    int m_pad0;
    int m_4;
    int m_8;
    int m_12;
};

void CFolderQueryQueue::setHandler(int b, int c, int d)
{
    m_4 = b;
    m_8 = c;
    m_12 = d;
}
