/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPositionItemBase {
public:
    void set16(int value) __asm__("FUN_0820df04");

private:
    int m_pad0[4];
    int m_16;
};

void CPositionItemBase::set16(int value)
{
    m_16 = value;
}
