/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CLimFilter {
public:
    void setNumber(int value) __asm__("FUN_08efa0c6");

private:
    int m_0;
    int m_4;
};

void CLimFilter::setNumber(int value)
{
    m_0 = value;
}
