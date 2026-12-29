/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBTimer;
class CSGTimeImpl;

class CSGTimeImpl {
public:
    void startTimer(int milliseconds) __asm__("FUN_085530f0");
    void stopTimer() __asm__("FUN_08553118");

    int m_0[133];
    CHBTimer *m_532;
};

class CHBTimer {
public:
    void stop() __asm__("FUN_08094a38");
    void start(int milliseconds, int isSingleShot) __asm__("FUN_08094afc");
};

void CSGTimeImpl::startTimer(int milliseconds)
{
    if (m_532)
        m_532->start(milliseconds, -1);
}

void CSGTimeImpl::stopTimer()
{
    if (m_532)
        m_532->stop();
}
