/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CGTmcSortVector {
public:
    void vf2e0(int &value) __asm__("FUN_08d60c8c");

private:
    int m_0[33];
    int m_132;
};

void CGTmcSortVector::vf2e0(int &value)
{
    value = m_132;
}
