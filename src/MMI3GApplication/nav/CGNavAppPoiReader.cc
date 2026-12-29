/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class CGNavAppPoiReader {
public:
    void set(int b) __asm__("FUN_083354e4");

private:
    int m_0;
    int m_4;
    int m_8;
};

void CGNavAppPoiReader::set(int b)
{
    m_0 = 0;
    m_4 = 0;
    m_8 = b;
}
