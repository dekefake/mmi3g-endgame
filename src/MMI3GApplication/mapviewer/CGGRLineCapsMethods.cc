/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGGRLineCaps {
public:
    void clear() __asm__("FUN_092d9990");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

void CGGRLineCaps::clear()
{
    m_4 = m_0;
    m_12 = 0;
}
