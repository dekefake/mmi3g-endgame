/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl */
#include "libcImports.h"

struct CDSIQueueElement;
CDSIQueueElement *nextOf(CDSIQueueElement *element) __asm__("FUN_086fc3e6");
void setNext(CDSIQueueElement *element, CDSIQueueElement *next) __asm__("FUN_086fc3d6");
int checkFailed(int level, int line) __asm__("FUN_08c7b6ec");

struct CDSIQueue {
    void append(CDSIQueueElement *element) __asm__("FUN_086fc5f8");
    int m_count;
    CDSIQueueElement *m_head;
    CDSIQueueElement *m_tail;
};

void CDSIQueue::append(CDSIQueueElement *element)
{
    if (!element && !checkFailed(1, 190))
        return;
    if (m_count == 0) {
        m_head = element;
        m_tail = element;
    } else {
        setNext(m_tail, element);
        m_tail = element;
    }
    m_count++;
    if (!nextOf(m_tail))
        nextOf(m_tail);
    else
        checkFailed(1, 207);
    setNext(m_tail, (CDSIQueueElement *)-1);
}
