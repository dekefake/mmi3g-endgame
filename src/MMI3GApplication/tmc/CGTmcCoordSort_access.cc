/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CGTmcCoordSort {
public:
    void set(int b, int c) __asm__("FUN_08d6246c");

private:
    int m_0;
    int m_4;
    int m_8;
};

void CGTmcCoordSort::set(int b, int c)
{
    m_4 = b;
    m_8 = c;
    m_0 = 0;
}
