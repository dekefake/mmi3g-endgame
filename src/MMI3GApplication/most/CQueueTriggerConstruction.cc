/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CQueueTrigger=0x09984ac0 _ZN13CQueueTriggerC1Ei=0x0904ad2c _ZN13CQueueTriggerD1Ev=0x0904ad48 */

#pragma interface

class CQueueTrigger {
public:
    CQueueTrigger(int value);
    virtual ~CQueueTrigger();

private:
    int m_4;
    int m_8;
};

CQueueTrigger::CQueueTrigger(int value)
{
    m_4 = value;
    m_8 = 0;
}

CQueueTrigger::~CQueueTrigger()
{
    m_8 = 0;
}
