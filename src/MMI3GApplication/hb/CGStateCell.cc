/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
class CGStateSlot;

class CGStateObserver {
public:
    virtual void enter(CGStateSlot *slot);
    virtual void leave(CGStateSlot *slot);
    virtual void changed(CGStateSlot *slot);
};

class CGStateCell {
public:
    virtual void enter(CGStateCell *next);
    virtual void leave(CGStateCell *next);
    virtual void reset();
};

class CGStateTransition {
public:
    void start(CGStateCell *from, CGStateCell *to) __asm__("FUN_08daee1c");
    void finish(CGStateCell *from, CGStateCell *to) __asm__("FUN_08daee46");
};

class CGStateSlot {
public:
    void enter() __asm__("FUN_08da357c");
    void leave() __asm__("FUN_08da35b0");

private:
    int m_0[2];
    CGStateObserver *m_observer;
    int m_12[12];
    int m_request;
};

class CGPendingLink {
public:
    void markUntil(int id) __asm__("FUN_08dae9a8");

private:
    int m_0;
    int m_isPending;
    CGPendingLink *m_next;
    int m_id;
};

class CGPendingRequest {
public:
    void markUntil(int id) __asm__("FUN_08dc8e68");

private:
    int m_0;
    int m_isPending;
    CGPendingRequest *m_next;
    int m_id;
};

void CGStateSlot::enter()
{
    if (m_observer)
        m_observer->enter(this);
    m_request = 0;
    if (m_observer)
        m_observer->changed(this);
}

void CGStateSlot::leave()
{
    if (m_observer)
        m_observer->leave(this);
    m_request = 0;
    if (m_observer)
        m_observer->changed(this);
}

void CGPendingLink::markUntil(int id)
{
    if (id != m_id) {
        m_isPending = 1;
        if (m_next)
            m_next->markUntil(id);
    }
}

void CGStateTransition::start(CGStateCell *from, CGStateCell *to)
{
    if (from)
        from->enter(to);
    else
        to->reset();
}

void CGStateTransition::finish(CGStateCell *from, CGStateCell *to)
{
    if (from)
        from->leave(to);
}

void CGPendingRequest::markUntil(int id)
{
    if (id != m_id) {
        m_isPending = 1;
        if (m_next)
            m_next->markUntil(id);
    }
}
