/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CRussianNumber {
public:
    short get8() const __asm__("FUN_082ccbf4");
    short get6() const __asm__("FUN_082ccc06");
    short get4() const __asm__("FUN_082ee820");

private:
    char m_pad0[4];
    short m_4;
    short m_6;
    short m_8;
};

short CRussianNumber::get8() const
{
    return m_8;
}

short CRussianNumber::get6() const
{
    return m_6;
}

short CRussianNumber::get4() const
{
    return m_4;
}
