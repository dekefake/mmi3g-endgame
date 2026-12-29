/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN11CAmpTriggerC1ERKS_=0x08370380 _ZN11CAmpTriggerD1Ev=0x083703a0 */

class CAmpTrigger {
public:
    CAmpTrigger(const CAmpTrigger &other);
    ~CAmpTrigger();

private:
    int m_0;
    signed char m_4;
    char m_5[3];
    int m_8;
};

CAmpTrigger::CAmpTrigger(const CAmpTrigger &other)
{
    m_0 = other.m_0;
    m_4 = other.m_4;
    m_8 = other.m_8;
}

CAmpTrigger::~CAmpTrigger()
{
}
