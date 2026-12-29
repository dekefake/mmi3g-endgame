/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN20CHBMostErrorCountersC1Ev=0x08deb7c6 _ZN20CHBMostErrorCountersD1Ev=0x08deb810 */

class CHBMostErrorCounters {
public:
    CHBMostErrorCounters();
    ~CHBMostErrorCounters();

private:
    signed char m_0;
    char m_1[3];
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
};

CHBMostErrorCounters::CHBMostErrorCounters()
{
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_12 = 0;
    m_16 = 0;
    m_20 = 0;
}

CHBMostErrorCounters::~CHBMostErrorCounters()
{
}
