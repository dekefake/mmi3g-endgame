/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10CHBProcessC1ERKS_=0x08072692 */

class SProcessValue {
public:
    int m_0;
    int m_4;
};

class CHBProcess {
public:
    CHBProcess(const CHBProcess &other);

private:
    SProcessValue m_0;
};

CHBProcess::CHBProcess(const CHBProcess &other)
{
    m_0 = other.m_0;
}
