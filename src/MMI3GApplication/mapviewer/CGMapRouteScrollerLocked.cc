/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

int lockMutex(void *mutex) __asm__("FUN_0804c770");
int unlockMutex(void *mutex) __asm__("FUN_0804bd28");

class CHBMutexGuard {
public:
    CHBMutexGuard(void *mutex) : m_mutex(mutex) { lockMutex(mutex); }
    ~CHBMutexGuard() { unlockMutex(m_mutex); }

private:
    void *m_mutex;
};

struct SMapScrollPos {
    SMapScrollPos(const SMapScrollPos &other);
    int m_values[2];
};

class CGRouteScrollerCore {
public:
    SMapScrollPos getPosition(int index, int flags) __asm__("FUN_09342b70");
    int queryState(int arg) __asm__("FUN_09342aec");
    int queryRange(int arg) __asm__("FUN_09346514");
    int queryIndex(int arg) __asm__("FUN_09342820");
    void resetState() __asm__("FUN_09342dc4");
    void clearCache() __asm__("FUN_0934493c");
    void stopScroll() __asm__("FUN_09342d50");
    void updateScroll() __asm__("FUN_09342e40");
    void refreshView() __asm__("FUN_09343854");
    SMapScrollPos getEntry(int index) __asm__("FUN_09345570");
    long long getSpan(int start, int count) __asm__("FUN_09342a08");
    void setBounds(int minVal, int maxVal) __asm__("FUN_09344ec8");
    void setMode(int mode) __asm__("FUN_093468b8");
    void setFilter(int filter) __asm__("FUN_09346400");
    int seekDistance(int mode, double distance) __asm__("FUN_09342864");
    void selectTarget(int target) __asm__("FUN_093464cc");

private:
    char m_data[304];
};

class CGRouteScrollerQueue {
public:
    void remove(int item) __asm__("FUN_0933ff60");
    void insert(int index, int count, int item) __asm__("FUN_09340054");

    int m_count;
};

class CGMapRouteScroller {
public:
    SMapScrollPos getPosition(int index, int flags) __asm__("FUN_0933eac8");
    SMapScrollPos getDefaultPosition(int index) __asm__("FUN_0933ea74");
    int queryState(int arg) __asm__("FUN_0933eb20");
    int queryRange(int arg) __asm__("FUN_0933ed70");
    int queryIndex(int arg) __asm__("FUN_0933f000");
    void resetState() __asm__("FUN_0933eb6c");
    void clearCache() __asm__("FUN_0933ebac");
    void stopScroll() __asm__("FUN_0933ebec");
    void updateScroll() __asm__("FUN_0933ec7c");
    void refreshView() __asm__("FUN_0933ee54");
    SMapScrollPos getEntry(int index) __asm__("FUN_0933ec2c");
    long long getSpan(int start, int count) __asm__("FUN_0933ecbc");
    void setBounds(int minVal, int maxVal) __asm__("FUN_0933edbc");
    void setMode(int mode) __asm__("FUN_0933ee0c");
    void setFilter(int filter) __asm__("FUN_0933f0a4");
    void clearProgress() __asm__("FUN_0933e7a8");
    int seekDistance(int mode, double distance) __asm__("FUN_0933ed14");
    void selectTarget(int target) __asm__("FUN_0933f04c");
    void removeListener(int listener) __asm__("FUN_0933ff98");
    void addListener(int listener) __asm__("FUN_093401c8");

private:
    char m_0[12];
    CGRouteScrollerCore m_core;
    CGRouteScrollerQueue m_listeners;
    char m_140[144];
    int m_progressCount;
    char m_1d4[32];
    double m_progressDistance;
    char m_1fc[264];
    int m_mutex[6];
};

SMapScrollPos CGMapRouteScroller::getPosition(int index, int flags)
{
    CHBMutexGuard guard(m_mutex);
    return m_core.getPosition(index, flags);
}

SMapScrollPos CGMapRouteScroller::getDefaultPosition(int index)
{
    CHBMutexGuard guard(m_mutex);
    return m_core.getPosition(index, 0);
}

int CGMapRouteScroller::queryState(int arg)
{
    CHBMutexGuard guard(m_mutex);
    return m_core.queryState(arg);
}

int CGMapRouteScroller::queryRange(int arg)
{
    CHBMutexGuard guard(m_mutex);
    return m_core.queryRange(arg);
}

int CGMapRouteScroller::queryIndex(int arg)
{
    CHBMutexGuard guard(m_mutex);
    return m_core.queryIndex(arg);
}

void CGMapRouteScroller::resetState()
{
    CHBMutexGuard guard(m_mutex);
    m_core.resetState();
}

void CGMapRouteScroller::clearCache()
{
    CHBMutexGuard guard(m_mutex);
    m_core.clearCache();
}

void CGMapRouteScroller::stopScroll()
{
    CHBMutexGuard guard(m_mutex);
    m_core.stopScroll();
}

void CGMapRouteScroller::updateScroll()
{
    CHBMutexGuard guard(m_mutex);
    m_core.updateScroll();
}

void CGMapRouteScroller::refreshView()
{
    CHBMutexGuard guard(m_mutex);
    m_core.refreshView();
}

SMapScrollPos CGMapRouteScroller::getEntry(int index)
{
    CHBMutexGuard guard(m_mutex);
    return m_core.getEntry(index);
}

long long CGMapRouteScroller::getSpan(int start, int count)
{
    CHBMutexGuard guard(m_mutex);
    return m_core.getSpan(start, count);
}

void CGMapRouteScroller::setBounds(int minVal, int maxVal)
{
    CHBMutexGuard guard(m_mutex);
    m_core.setBounds(minVal, maxVal);
}

void CGMapRouteScroller::setMode(int mode)
{
    CHBMutexGuard guard(m_mutex);
    m_core.setMode(mode);
}

void CGMapRouteScroller::setFilter(int filter)
{
    CHBMutexGuard guard(m_mutex);
    m_core.setFilter(filter);
}

void CGMapRouteScroller::clearProgress()
{
    CHBMutexGuard guard(m_mutex);
    m_progressCount = 0;
    m_progressDistance = 0.0;
}

int CGMapRouteScroller::seekDistance(int mode, double distance)
{
    CHBMutexGuard guard(m_mutex);
    return m_core.seekDistance(mode, distance);
}

void CGMapRouteScroller::selectTarget(int target)
{
    CHBMutexGuard guard(m_mutex);
    if (target)
        m_core.selectTarget(target);
}

void CGMapRouteScroller::removeListener(int listener)
{
    CHBMutexGuard guard(m_mutex);
    m_listeners.remove(listener);
}

void CGMapRouteScroller::addListener(int listener)
{
    CHBMutexGuard guard(m_mutex);
    m_listeners.remove(listener);
    m_listeners.insert(m_listeners.m_count, 1, listener);
}
