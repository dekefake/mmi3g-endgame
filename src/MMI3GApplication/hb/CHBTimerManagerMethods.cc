/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBTimer {
public:
    int m_0[3];
    int m_12;
};

class CHBTimerQueue {
public:
    void remove(CHBTimer *timer) __asm__("FUN_0809aabc");

    int m_0;
};

class CHBTimerManager {
public:
    void update() __asm__("FUN_080945d8");
    void stop(CHBTimer *timer) __asm__("FUN_08094698");

private:
    int m_0;
    CHBTimerQueue m_4;
};

void CHBTimerManager::stop(CHBTimer *timer)
{
    m_4.remove(timer);
    timer->m_12 = 0;
    update();
}
