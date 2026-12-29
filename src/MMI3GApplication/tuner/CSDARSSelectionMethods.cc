/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSDARSSelection {
public:
    void clear() __asm__("FUN_08956a26");
    void set(int mode, unsigned char station) __asm__("FUN_0895766c");

private:
    int m_0;
    signed char m_4;
};

void CSDARSSelection::clear()
{
    m_0 = 0;
    m_4 = -1;
}

void CSDARSSelection::set(int mode, unsigned char station)
{
    m_0 = mode;
    m_4 = station;
}
