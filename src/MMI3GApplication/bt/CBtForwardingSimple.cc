/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CHBTimer;
class CHBTimerManagerLocal;

class CHBTimerManagerLocal {
public:
    int m_0[3];
    int m_12;
};

class CHBTimer {
public:
    int threadSlot() __asm__("FUN_08094a18");
};

int *hbThreadSlot(int) __asm__("FUN_08080f34");
extern CHBTimerManagerLocal timerManager __asm__("d_09a6b88c");

int CHBTimer::threadSlot()
{
    return *hbThreadSlot(timerManager.m_12);
}
