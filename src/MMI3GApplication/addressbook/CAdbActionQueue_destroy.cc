/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN15CAdbActionQueueD0Ev=0x08882e38 _ZTV15CAdbActionQueue=0x09683460 _ZN8CHBTimerD1Ev=0x08094ab4 _ZN14CAdbActionListD1Ev=0x08882e10 _ZN16CHBTimerListenerD2Ev=0x080857fc _ZdlPv=0x0807e414 */
#pragma interface

class CHBTimer {
public:
    ~CHBTimer();

    void stop() __asm__("FUN_08094a38");
};

class CAdbActionList {
public:
    ~CAdbActionList();

private:
    int m_0[4];
};

class CHBTimerListener {
public:
    virtual ~CHBTimerListener();

private:
    int m_4[3];
};

class CAdbActionQueue : public CHBTimerListener {
public:
    virtual ~CAdbActionQueue();

private:
    CAdbActionList m_actions;
    CHBTimer *m_timer;
};

CAdbActionQueue::~CAdbActionQueue()
{
    m_timer->stop();
    delete m_timer;
    m_timer = 0;
}
