/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CIOCLinTimer;
class CIOCPresCtrlLinDevices;

class CIOCLinTimer {
public:
    void stop() __asm__("FUN_08094a38");
};

class CIOCPresCtrlLinDevices {
public:
    void stopTimer(int device) __asm__("FUN_0891818c");

    int m_0[29];
    CIOCLinTimer *m_116[1];
};

void CIOCPresCtrlLinDevices::stopTimer(int device)
{
    CIOCLinTimer *timer = m_116[device];
    if (timer)
        timer->stop();
}
