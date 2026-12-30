/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN12CHBStateLock6attachEPS_=0x08094494 _ZN15CHBTimerManager11cancelTimerEv=0x08094564 _ZN16CEventThreadData7releaseEv=0x08075b18 */
class CHBStateLock {
public:
    static int attach(CHBStateLock *lock);
};

class CHBTimerManager {
public:
    int cancelTimer();
};

class CEventThreadData {
public:
    int release();

private:
    int m_0[31];
    CHBTimerManager m_timers;
};

int CEventThreadData::release()
{
    CHBStateLock::attach(0);
    return m_timers.cancelTimer();
}
