/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CTwidFlags;

class CTwidFlags {
public:
    int value() __asm__("FUN_08ed3774");
    void clear() __asm__("FUN_08ed3802");
    void setValue(int value) __asm__("FUN_08ed3818");

    signed char m_0;
    char m_1[3];
    int m_4;
    int m_8;
    int m_12[3];
    int m_24;
};

int CTwidFlags::value()
{
    if (!this || !m_0)
        return 0;
    return m_8;
}

void CTwidFlags::clear()
{
    if (this)
        m_8 = 0;
}

void CTwidFlags::setValue(int value)
{
    if (this && m_0)
        m_24 = value;
}
