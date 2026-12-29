/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/swdl -fcheck-new */
/* asmtree-syms: _ZN8CHBTraceC1EPK12CHBTraceInfo=0x08079758 _ZN8CHBTraceD1Ev=0x0807970c _Znwj=0x0807e738 _ZN16CDSIQueueElementC1EP10CDSIStream=0x086fc3a0 */
#include "CHBTrace.h"

typedef __SIZE_TYPE__ size_t;
void *operator new(size_t size);

extern const CHBTraceInfo s_streamTrace __asm__("d_09cf5f8c");
extern const char s_noElement[] __asm__("s_095d4a58");
extern const char s_freeListEmpty[] __asm__("s_095d4a90");

class CDSIStream;

class CDSIQueueElement {
public:
    CDSIQueueElement(CDSIStream *stream);
    void setStream(CDSIStream *stream) __asm__("FUN_086fc406");
    int m_0[2];
};

struct CDSIMutex {
    void lock() __asm__("FUN_0807c6b4");
    void unlock() __asm__("FUN_0807c6cc");
    int m_0[2];
};

struct CDSIElementList {
    CDSIQueueElement **first() __asm__("FUN_0805f418");
    void removeFirst() __asm__("FUN_0805f304");
    CDSIQueueElement *take()
    {
        CDSIQueueElement *element = *first();
        removeFirst();
        return element;
    }
    CDSIQueueElement *takeFirst()
    {
        CDSIQueueElement *element = 0;
        if (m_count > 0) {
            element = *first();
            removeFirst();
        }
        return element;
    }
    int m_count;
    int m_4[3];
};

struct CDSIElementQueue {
    void append(CDSIQueueElement *element) __asm__("FUN_086fc5f8");
    int m_count;
    int m_4[2];
};

struct CDSIMsgChannel {
    void enqueueStream(CDSIStream *stream) __asm__("FUN_086fc780");
    void signal() __asm__("FUN_086fc544");
    int m_0[14];
    CDSIElementQueue m_queue;
    CDSIMutex m_mutex;
    CDSIElementList m_free;
};

void CDSIMsgChannel::enqueueStream(CDSIStream *stream)
{
    CHBTrace trace(&s_streamTrace);
    m_mutex.lock();
    CDSIElementList &elements = m_free;
    CDSIQueueElement *element = 0;
    if (elements.m_count > 0) {
        element = *elements.first();
        elements.removeFirst();
    }
    if (!element) {
        element = new CDSIQueueElement(stream);
        if (!element) {
            trace.error(s_noElement);
            m_mutex.unlock();
            return;
        }
        trace.warning(s_freeListEmpty, 1, m_queue.m_count);
    }
    element->setStream(stream);
    m_queue.append(element);
    m_mutex.unlock();
    signal();
}
