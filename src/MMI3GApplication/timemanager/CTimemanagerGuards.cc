/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

#include "CHBTimer.h"

class CSGTimeImpl;

class CSGTimeImpl {
public:
    void startTimer(int milliseconds) __asm__("FUN_085530f0");
    void stopTimer() __asm__("FUN_08553118");

    int m_0[133];
    CHBTimer *m_532;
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
