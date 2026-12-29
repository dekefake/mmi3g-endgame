/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CTmcTableQueue;
class CTmcTableQueueItem;
class STmcEventInfo;
class TmcMessageStorage;

class CTmcTableQueueItem {
public:
    int m_0[9];
    CTmcTableQueue *m_36;
};

class CTmcTableQueue {
public:
    void update() __asm__("FUN_0824fca8");
    int memset() __asm__("FUN_08250e88");
    int tmcExpireLists(int value) __asm__("FUN_082533ec");
    int tmcEventInfo() __asm__("FUN_08255d08");
    bool isState() __asm__("FUN_0825638c");
    int tmcSendSourceEvent() __asm__("FUN_08258f18");
    bool isState2() __asm__("FUN_08259564");
    TmcMessageStorage *doTmcSendSourceEvent() __asm__("FUN_08258c3c");

    int m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    int m_20;
    int m_24[9];
    int m_60;
};

class STmcEventInfo {
public:
    unsigned m_0;
};

void *hbMemset(CTmcTableQueue *, int, unsigned) __asm__("FUN_0804b7cc");
unsigned tmcExpireLists(CTmcTableQueue *, int, int, unsigned) __asm__("FUN_08253364");
const STmcEventInfo *tmcEventInfo(CTmcTableQueue *) __asm__("FUN_08255cac");
int tmcSendSourceEvent(TmcMessageStorage *, const CTmcTableQueue *) __asm__("FUN_0825ae30");
extern signed char s_tmcTableQueueValue2 __asm__("d_09a32bbf");
extern CTmcTableQueueItem *s_tmcTableQueueValue __asm__("d_09c8e0e8");

void CTmcTableQueue::update()
{
    if (s_tmcTableQueueValue && s_tmcTableQueueValue2 > 0)
        s_tmcTableQueueValue->m_36 = this;
}

int CTmcTableQueue::memset()
{
    hbMemset(this, 0, 76);
    int value = m_20;
    m_8 = -1;
    m_12 = -1;
    m_20 = (((value & -769) | 65536) & -5) | 8;
    return (((value & -769) | 65536) & -5) | 8;
}

int CTmcTableQueue::tmcExpireLists(int value)
{
    unsigned value2 = ::tmcExpireLists(this, value, 30, 5);
    return value2 | ::tmcExpireLists(this, value, 30, 12);
}

int CTmcTableQueue::tmcEventInfo()
{
    return (::tmcEventInfo(this)->m_0 >> 8) & 31;
}

bool CTmcTableQueue::isState()
{
    return m_4 > 0;
}

int CTmcTableQueue::tmcSendSourceEvent()
{
    if (!this)
        return -1;
    return ::tmcSendSourceEvent(doTmcSendSourceEvent(), this);
}

bool CTmcTableQueue::isState2()
{
    if (m_60 == 2)
        return true;
    return m_60 == 4;
}
