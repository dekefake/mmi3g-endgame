/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CWaySigns {
public:
    void set(int x, int y, int z) __asm__("FUN_0822973a");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

void CWaySigns::set(int x, int y, int z)
{
    m_0 = x;
    m_4 = y;
    m_8 = z;
    m_12 = 1;
}
