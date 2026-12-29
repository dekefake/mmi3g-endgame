/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CSmartTestC1Ev=0x085e4af0 */

class CSmartTest {
public:
    CSmartTest();

private:
    int m_0[4];
    int m_16;
    int m_20;
};

CSmartTest::CSmartTest()
{
    m_20 = 2;
    m_16 = 0;
}
