/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN10SClockTimeC1Ev=0x09154a74 */

class SClockTime {
public:
    SClockTime();

private:
    signed char m_0;
    signed char m_1;
    signed char m_2;
    signed char m_3;
    int m_4;
};

SClockTime::SClockTime()
{
    m_1 = 0;
    m_2 = 0;
    m_3 = 0;
    m_0 = 0;
    m_4 = 0;
}
