/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CValueObject4 {
public:
    void vf08(int value) __asm__("FUN_08f35d04");

private:
    int m_0;
    int m_4;
    int m_8;
    int m_12;
};

void CValueObject4::vf08(int value)
{
    m_12 = 1000;
    m_4 = value;
    m_8 = 0;
}
