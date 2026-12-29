/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct CRequest {
    CRequest *get4() __asm__("FUN_088c7dc0");
    void set4(CRequest *next) __asm__("FUN_088c7dd0");
};

class CRequestQueue {
public:
    CRequest *remove() __asm__("FUN_088c8374");

private:
    int m_count;
    CRequest *m_head;
    CRequest *m_tail;
};

CRequest *CRequestQueue::remove()
{
    CRequest *node = 0;
    if (m_count > 0) {
        node = m_head;
        CRequest *next = node->get4();
        m_head = next;
        if (!next)
            m_tail = next;
        --m_count;
        node->set4(0);
    }
    return node;
}
