/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN7CFieldBC1Ev=0x08736778 */

class CFieldB {
public:
    CFieldB();

private:
    short m_0;
    short m_2;
    int m_4;
};

CFieldB::CFieldB()
{
    m_0 = 0;
    m_4 = 0;
}
