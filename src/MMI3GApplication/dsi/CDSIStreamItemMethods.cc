/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CDSIStreamItem {
public:
    void reset() __asm__("FUN_086fc416");

private:
    int m_0;
    int m_4;
};

void CDSIStreamItem::reset()
{
    m_4 = 0;
    m_0 = 0;
}
