/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memcpy=0x08049910 */
class CRouteCostDistance;
class CSecJobQueue;
class CSecJobQueueItem;

class CRouteCostDistance {
public:
    CRouteCostDistance &operator=(const CRouteCostDistance &other) __asm__("FUN_08339140");

    signed char m_0;
    int m_4;
    int m_8;
    int m_12;
    int m_16;
    signed char m_20;
    short m_22;
    int m_24;
};

class CSecJobQueue {
public:
    int push(const CSecJobQueueItem &item) __asm__("FUN_082f20c8");

    int m_0;
    CSecJobQueueItem *m_items;
    unsigned m_count;
    unsigned m_capacity;
};

class CSecJobQueueItem {
public:
    int m_0[98];
};

int CSecJobQueue::push(const CSecJobQueueItem &item)
{
    CSecJobQueueItem *entry = &m_items[m_count];
    if (!entry || m_count == m_capacity)
        return 0;
    *entry = item;
    m_count++;
    return 1;
}

CRouteCostDistance &CRouteCostDistance::operator=(const CRouteCostDistance &other)
{
    if (this != &other) {
        m_0 = other.m_0;
        m_4 = other.m_4;
        m_8 = other.m_8;
        m_12 = other.m_12;
        m_16 = other.m_16;
        m_20 = other.m_20;
        m_22 = other.m_22;
        m_24 = other.m_24;
    }
    return *this;
}
