/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CVMValue {
public:
    void clear() __asm__("FUN_0807a1cc");

private:
    int m_0[4];
    int m_16;
    int m_20;
};

void CVMValue::clear()
{
    m_20 = 0;
    m_16 = 0;
}
