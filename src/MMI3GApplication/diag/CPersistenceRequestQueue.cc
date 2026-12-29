/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct CPersistenceRequest {
    CPersistenceRequest *next() __asm__("FUN_089541b2");
    void setNext(CPersistenceRequest *next) __asm__("FUN_089541c2");
};

class CPersistenceRequestQueue {
public:
    CPersistenceRequest *removeFirst() __asm__("FUN_08954214");

private:
    int m_count;
    CPersistenceRequest *m_head;
    CPersistenceRequest *m_tail;
};

CPersistenceRequest *CPersistenceRequestQueue::removeFirst()
{
    CPersistenceRequest *node = 0;
    if (m_count > 0) {
        node = m_head;
        CPersistenceRequest *next = node->next();
        m_head = next;
        if (!next)
            m_tail = next;
        --m_count;
        node->setNext(0);
    }
    return node;
}
