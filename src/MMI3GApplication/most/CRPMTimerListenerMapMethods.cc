/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class SRPMTimerListenerEntry;

class CRPMTimerListenerMap {
public:
    SRPMTimerListenerEntry &doAt(int index) __asm__("FUN_0904b034");
    SRPMTimerListenerEntry &at(int index) __asm__("FUN_0904b06c");
};

class CRPMTimerManager {
public:
    void removeTimer(int id) __asm__("FUN_0904b7fc");
    void stop(int id) __asm__("FUN_0904b8fc");
};

SRPMTimerListenerEntry &CRPMTimerListenerMap::at(int index)
{
    return doAt(index);
}

void CRPMTimerManager::stop(int id)
{
    removeTimer(id);
}
