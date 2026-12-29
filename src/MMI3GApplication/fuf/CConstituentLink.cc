/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CConstituentLink {
public:
    void set8(int value) __asm__("FUN_08e65698");
    int get8() const __asm__("FUN_08e656a8");

private:
    int m_pad0[2];
    int m_8;
};

void CConstituentLink::set8(int value)
{
    m_8 = value;
}

int CConstituentLink::get8() const
{
    return m_8;
}
