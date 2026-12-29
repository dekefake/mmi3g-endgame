/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV13CQueueTrigger=0x09984ac0 _ZN13CQueueTriggerD0Ev=0x0904ad64 _ZdlPv=0x0807e414 */

#pragma interface

class CQueueTrigger {
public:
    virtual ~CQueueTrigger();

private:
    int m_4;
    int m_8;
};

CQueueTrigger::~CQueueTrigger()
{
    m_8 = 0;
}
