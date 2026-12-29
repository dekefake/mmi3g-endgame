/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CTimerEventEntry;

class CGDTCPTimerManager {
public:
    void stopTimer(int id) __asm__("FUN_084405ec");

    int m_0;
};

class CLogDevTimerManager : public CGDTCPTimerManager {
public:
    void stopTimer(int id) __asm__("FUN_084406ec");
};

class CTimerEventMap {
public:
    CTimerEventEntry &doAt(int i) __asm__("FUN_0843f944");
    CTimerEventEntry &at(int i) __asm__("FUN_0843f97c");
};

CTimerEventEntry &CTimerEventMap::at(int i)
{
    return doAt(i);
}

void CLogDevTimerManager::stopTimer(int id)
{
    CGDTCPTimerManager::stopTimer(id);
}
