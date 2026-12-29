/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBTimer;
class CHBTimerCallback;
class CHBTimerData;

class CHBEventQueue {
public:
    void removeMatching(CHBTimerData *receiver, CHBTimerCallback *filter, CHBTimer *argument) __asm__("FUN_08094d9a");

    int m_0[3];
};

class CHBDispatcher : public CHBEventQueue {
public:
    void cancel(CHBTimerData *data, CHBTimerCallback *callback, CHBTimer *timer) __asm__("FUN_08076c10");

private:
    CHBEventQueue m_12;
};

void CHBDispatcher::cancel(CHBTimerData *data, CHBTimerCallback *callback, CHBTimer *timer)
{
    removeMatching(data, callback, timer);
    m_12.removeMatching(data, callback, timer);
}
