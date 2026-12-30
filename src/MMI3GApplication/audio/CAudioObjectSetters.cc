/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: memcpy=0x08049910 */
class CSpeechQueue;
class CSpeechQueueItem;

class CSpeechQueue {
public:
    int push(const CSpeechQueueItem &item) __asm__("FUN_082f4d34");

    int m_0;
    CSpeechQueueItem *m_items;
    unsigned m_count;
    unsigned m_capacity;
};

class CSpeechQueueItem {
public:
    int m_0[38];
};

int CSpeechQueue::push(const CSpeechQueueItem &item)
{
    CSpeechQueueItem *entry = &m_items[m_count];
    if (!entry || m_count == m_capacity)
        return 0;
    *entry = item;
    m_count++;
    return 1;
}
