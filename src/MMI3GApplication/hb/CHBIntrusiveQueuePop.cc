/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct CHBQueueNode_0 {
    CHBQueueNode_0 *getNext() __asm__("FUN_086fc3e6");
    void setNext(CHBQueueNode_0 *next) __asm__("FUN_086fc3d6");
};
class CHBIntrusiveQueue_0 {
public:
    CHBQueueNode_0 *popFront() __asm__("FUN_086fc450");
private:
    int m_count;
    CHBQueueNode_0 *m_head;
    CHBQueueNode_0 *m_tail;
};
CHBQueueNode_0 *CHBIntrusiveQueue_0::popFront()
{
    CHBQueueNode_0 *node = 0;
    if (m_count > 0) {
        node = m_head;
        CHBQueueNode_0 *next = node->getNext();
        m_head = next;
        if (!next)
            m_tail = next;
        --m_count;
        node->setNext(0);
    }
    return node;
}

struct CHBQueueNode_1 {
    CHBQueueNode_1 *getNext() __asm__("FUN_088c7dc0");
    void setNext(CHBQueueNode_1 *next) __asm__("FUN_088c7dd0");
};
class CHBIntrusiveQueue_1 {
public:
    CHBQueueNode_1 *popFront() __asm__("FUN_088c8374");
private:
    int m_count;
    CHBQueueNode_1 *m_head;
    CHBQueueNode_1 *m_tail;
};
CHBQueueNode_1 *CHBIntrusiveQueue_1::popFront()
{
    CHBQueueNode_1 *node = 0;
    if (m_count > 0) {
        node = m_head;
        CHBQueueNode_1 *next = node->getNext();
        m_head = next;
        if (!next)
            m_tail = next;
        --m_count;
        node->setNext(0);
    }
    return node;
}

struct CHBQueueNode_2 {
    CHBQueueNode_2 *getNext() __asm__("FUN_089541b2");
    void setNext(CHBQueueNode_2 *next) __asm__("FUN_089541c2");
};
class CHBIntrusiveQueue_2 {
public:
    CHBQueueNode_2 *popFront() __asm__("FUN_08954214");
private:
    int m_count;
    CHBQueueNode_2 *m_head;
    CHBQueueNode_2 *m_tail;
};
CHBQueueNode_2 *CHBIntrusiveQueue_2::popFront()
{
    CHBQueueNode_2 *node = 0;
    if (m_count > 0) {
        node = m_head;
        CHBQueueNode_2 *next = node->getNext();
        m_head = next;
        if (!next)
            m_tail = next;
        --m_count;
        node->setNext(0);
    }
    return node;
}

struct CHBQueueNode_3 {
    CHBQueueNode_3 *getNext() __asm__("FUN_08f77568");
    void setNext(CHBQueueNode_3 *next) __asm__("FUN_08f77558");
};
class CHBIntrusiveQueue_3 {
public:
    CHBQueueNode_3 *popFront() __asm__("FUN_08f772c0");
private:
    int m_count;
    CHBQueueNode_3 *m_head;
    CHBQueueNode_3 *m_tail;
};
CHBQueueNode_3 *CHBIntrusiveQueue_3::popFront()
{
    CHBQueueNode_3 *node = 0;
    if (m_count > 0) {
        node = m_head;
        CHBQueueNode_3 *next = node->getNext();
        m_head = next;
        if (!next)
            m_tail = next;
        --m_count;
        node->setNext(0);
    }
    return node;
}

struct CHBQueueNode_4 {
    CHBQueueNode_4 *getNext() __asm__("FUN_093a55e4");
    void setNext(CHBQueueNode_4 *next) __asm__("FUN_093a55d4");
};
class CHBIntrusiveQueue_4 {
public:
    CHBQueueNode_4 *popFront() __asm__("FUN_093a567c");
private:
    int m_count;
    CHBQueueNode_4 *m_head;
    CHBQueueNode_4 *m_tail;
};
CHBQueueNode_4 *CHBIntrusiveQueue_4::popFront()
{
    CHBQueueNode_4 *node = 0;
    if (m_count > 0) {
        node = m_head;
        CHBQueueNode_4 *next = node->getNext();
        m_head = next;
        if (!next)
            m_tail = next;
        --m_count;
        node->setNext(0);
    }
    return node;
}
