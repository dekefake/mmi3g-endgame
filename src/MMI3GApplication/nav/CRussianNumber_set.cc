/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
class CRussianNumber {
public:
    void setNumber(int value) __asm__("FUN_082d0274");
    void set(int kind, int value, int isFinal) __asm__("FUN_082d0318");
    int get12() const __asm__("FUN_082cdfd2");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_kind;
    int m_isFinal;
};

void CRussianNumber::set(int kind, int value, int isFinal)
{
    setNumber(value);
    m_kind = kind;
    m_isFinal = isFinal;
}

int CRussianNumber::get12() const
{
    return m_kind;
}
