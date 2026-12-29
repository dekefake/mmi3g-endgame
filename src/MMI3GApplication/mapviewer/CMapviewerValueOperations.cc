/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN9CGGRStripD1Ev=0x092f314c _ZdlPv=0x0807e414 */
class CGGRStrip;
class CGGRStripList;
class CHBEventQueue;
class CHBEventThread;
class CPerformanceCheckObject;
class CPerformanceCheckOwner;

class CGGRStrip {
public:
    ~CGGRStrip();
    CGGRStrip *split() __asm__("FUN_092f33d0");
    void finish() __asm__("FUN_092f3400");

    int m_count;
};

class CGGRStripList {
public:
    void replace(int index) __asm__("FUN_092f341c");

    int m_0[3];
    CGGRStrip *m_strips[1];
};

class CHBEventQueue {
public:
    void open() __asm__("FUN_08076938");
    void dispatch() __asm__("FUN_0807626c");
};

class CHBEventThread {
public:
    void run() __asm__("FUN_08076408");
    void lock() __asm__("FUN_08082f98");
    void unlock() __asm__("FUN_08082f7e");
    void idle() __asm__("FUN_080763b4");

    int m_0[2];
    CHBEventQueue *m_queue;
    int m_running;
};

class CPerformanceCheckObject {
public:
    void setOwner(CPerformanceCheckOwner *owner) __asm__("FUN_09244e10");

    int m_0;
    CPerformanceCheckOwner *m_owner;
};

class CPerformanceCheckOwner {
public:
    void attach(CPerformanceCheckObject *object) __asm__("FUN_09244df0");
    void detach(CPerformanceCheckObject *object) __asm__("FUN_09244d8c");
};

void CHBEventThread::run()
{
    lock();
    m_queue->open();
    unlock();
    do {
        m_queue->dispatch();
        idle();
    } while (m_running);
}

void CPerformanceCheckObject::setOwner(CPerformanceCheckOwner *owner)
{
    if (m_owner != owner) {
        if (owner)
            owner->attach(this);
        if (m_owner)
            m_owner->detach(this);
        m_owner = owner;
    }
}

void CGGRStripList::replace(int index)
{
    CGGRStrip *strip = m_strips[index]->split();
    if (strip && !m_strips[index]->m_count) {
        m_strips[index]->finish();
        delete m_strips[index];
        m_strips[index] = strip;
    }
}
