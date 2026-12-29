/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _Z10copyMemoryPvPKvj=0x08049910 _ZN13CQueueTriggerC1ERKS_=0x0904ad84 _ZTV13CQueueTrigger=0x09984ac0 */
#pragma interface

void copyMemory(void *to, const void *from, unsigned size);

class CQueueTrigger {
public:
    CQueueTrigger(const CQueueTrigger &trigger);
    virtual ~CQueueTrigger();

private:
    int m_4;
    int m_8;
};

CQueueTrigger::CQueueTrigger(const CQueueTrigger &trigger)
{
    copyMemory(this, &trigger, sizeof(*this));
}
