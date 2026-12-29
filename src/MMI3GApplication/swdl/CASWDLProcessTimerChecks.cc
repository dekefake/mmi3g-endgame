/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CSWTimer;
struct CSWTimerMap {
    char m_data[28];
};

class CASWDLProcessTimerEvent {
public:
    int findTimerInMap(const CSWTimerMap &timers, const CSWTimer *timer, int &id) __asm__("FUN_086a1b40");
    int isDeviceTimer(const CSWTimer *timer, int &id) __asm__("FUN_086a1c2c");
    int isEraseTimer(const CSWTimer *timer, int &id) __asm__("FUN_086a1c70");
    int isResetTimer(const CSWTimer *timer, int &id) __asm__("FUN_086a1bec");
    int isCheckTimer(const CSWTimer *timer, int &id) __asm__("FUN_086a1c0c");
    int isProgressTimer(const CSWTimer *timer, int &id) __asm__("FUN_086a1c90");
    int isBlockTimer(const CSWTimer *timer, int &id) __asm__("FUN_086a1c4c");
    int isRequestTimer(const CSWTimer *timer, int &id) __asm__("FUN_086a1cb4");
    int isVersionTimer(const CSWTimer *timer, int &id) __asm__("FUN_086a1ba4");
    int isRetryTimer(const CSWTimer *timer, int &id) __asm__("FUN_086a1bc8");

private:
    char m_pad0[24];
    CSWTimerMap m_deviceTimers;
    CSWTimerMap m_flashDeviceTimers;
    CSWTimerMap m_openProcessingTimers;
    CSWTimerMap m_checkTimers;
    char m_pad1[8];
    CSWTimerMap m_rebootTimers;
    CSWTimerMap m_downloadAvailableTimers;
    char m_pad2[4];
    CSWTimerMap m_progressTimers;
    CSWTimerMap m_keepAliveTimers;
    char m_pad3[4];
    CSWTimerMap m_retryTimers;
};

int CASWDLProcessTimerEvent::isVersionTimer(const CSWTimer *timer, int &id)
{
    return findTimerInMap(m_keepAliveTimers, timer, id);
}

int CASWDLProcessTimerEvent::isRetryTimer(const CSWTimer *timer, int &id)
{
    return findTimerInMap(m_retryTimers, timer, id);
}

int CASWDLProcessTimerEvent::isResetTimer(const CSWTimer *timer, int &id)
{
    return findTimerInMap(m_openProcessingTimers, timer, id);
}

int CASWDLProcessTimerEvent::isCheckTimer(const CSWTimer *timer, int &id)
{
    return findTimerInMap(m_checkTimers, timer, id);
}

int CASWDLProcessTimerEvent::isDeviceTimer(const CSWTimer *timer, int &id)
{
    return findTimerInMap(m_deviceTimers, timer, id);
}

int CASWDLProcessTimerEvent::isBlockTimer(const CSWTimer *timer, int &id)
{
    return findTimerInMap(m_downloadAvailableTimers, timer, id);
}

int CASWDLProcessTimerEvent::isEraseTimer(const CSWTimer *timer, int &id)
{
    return findTimerInMap(m_flashDeviceTimers, timer, id);
}

int CASWDLProcessTimerEvent::isProgressTimer(const CSWTimer *timer, int &id)
{
    return findTimerInMap(m_rebootTimers, timer, id);
}

int CASWDLProcessTimerEvent::isRequestTimer(const CSWTimer *timer, int &id)
{
    return findTimerInMap(m_progressTimers, timer, id);
}

