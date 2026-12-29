/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSensorStorage {
public:
    void set592(int value) __asm__("FUN_09374bac");

private:
    int m_pad0[148];
    int m_592;
};

void CSensorStorage::set592(int value)
{
    m_592 = value;
}
