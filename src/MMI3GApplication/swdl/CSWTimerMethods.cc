/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSWTimerTarget;
class CSwdlTimerTarget;

class CSWTimer {
public:
    void start(int milliseconds, int count) __asm__("FUN_086ed104");
    void stop() __asm__("FUN_086ed11a");
    int isActive() __asm__("FUN_086ed130");

    int m_0[2];
    CSWTimerTarget *m_8;
};

class CSWTimerTarget {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2(int milliseconds, int count) = 0;
    virtual void v3() = 0;
    virtual int v4() = 0;
};

class CSwdlTimer {
public:
    int isExpired(int timer) const __asm__("FUN_086ed146");
    int isRunning() __asm__("FUN_086ed15c");

    int m_0[2];
    CSwdlTimerTarget *m_8;
};

class CSwdlTimerTarget {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void v4() = 0;
    virtual int v5(int timer) = 0;
    virtual int v6() = 0;
};

void CSWTimer::start(int milliseconds, int count)
{
    m_8->v2(milliseconds, count);
}

void CSWTimer::stop()
{
    m_8->v3();
}

int CSWTimer::isActive()
{
    return m_8->v4();
}

int CSwdlTimer::isExpired(int timer) const
{
    return m_8->v5(timer);
}

int CSwdlTimer::isRunning()
{
    return m_8->v6();
}
