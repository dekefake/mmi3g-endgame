/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CPagerCache;
class SPagerSizes;

class CDeadReckoningStatistics {
public:
    void update() __asm__("FUN_093747c0");
};

class CLwtPositionDetail {
public:
    int attach(const SPagerSizes *sizes, CPagerCache *cache) __asm__("FUN_09392198");
};

class CLwtTypeDetailData {
public:
    int m_0;
};

class CLwtTypeDetail {
public:
    int attach(const SPagerSizes *sizes, CPagerCache *cache) __asm__("FUN_09392050");

    int m_0;
    unsigned m_4;
    CLwtTypeDetailData m_8;
    int m_12;
    int m_16;
};

class CNavEventStatistics {
public:
    void update() __asm__("FUN_09374a6c");
};

class CPagerCache {
public:
    void add(const void *entry, unsigned size) __asm__("FUN_0938b4f8");
};

class CRemovableResourceManager {
public:
    void vf20() __asm__("FUN_093885cc");

    int m_0[2];
    int m_8;
    int m_12;
};

class SPagerSizes {
public:
    int m_0;
    int m_4;
};

void showDistance(CLwtPositionDetail *page, CPagerCache *cache, const SPagerSizes *position) __asm__("FUN_09392100");

void CDeadReckoningStatistics::update()
{
}

void CNavEventStatistics::update()
{
}

void CRemovableResourceManager::vf20()
{
    m_8 = 0;
    m_12 = 0;
}

int CLwtTypeDetail::attach(const SPagerSizes *sizes, CPagerCache *cache)
{
    m_12 = sizes->m_0;
    m_16 = sizes->m_4;
    cache->add(&m_8, m_4);
    return 1;
}

int CLwtPositionDetail::attach(const SPagerSizes *sizes, CPagerCache *cache)
{
    showDistance(this, cache, sizes);
    return 1;
}
