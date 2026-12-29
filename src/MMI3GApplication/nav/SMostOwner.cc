/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

class SMostOwner {
public:
    void set31372(int value) __asm__("FUN_0938cfa4");

private:
    int m_pad0[7843];
    int m_31372;
};

void SMostOwner::set31372(int value)
{
    m_31372 = value;
}
