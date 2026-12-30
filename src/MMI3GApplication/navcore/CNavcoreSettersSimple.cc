/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CTwidFlags;

class CTwidFlags {
public:
    void update(int value) __asm__("FUN_08ed37a4");
    void update2(int value) __asm__("FUN_08ed3880");

    int m_0;
};

void CTwidFlags::update(int value)
{
    m_0 &= ~value;
}

void CTwidFlags::update2(int value)
{
    m_0 |= value;
}
