/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN7CHBTimeC1Ev=0x08c7c45a */

class CHBTime {
public:
    CHBTime();

private:
    signed char m_0;
    signed char m_1;
    signed char m_2;
    char m_3;
    int m_4;
};

CHBTime::CHBTime()
    : m_0(0), m_1(0), m_2(0), m_4(0)
{
}
