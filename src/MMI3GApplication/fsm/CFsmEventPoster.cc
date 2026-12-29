/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
#pragma interface

struct CFsmListenerTarget {
    int m_state;
};

class CFsmPostedEvent {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void post();
    CFsmListenerTarget *m_target;
};

CFsmPostedEvent *createMixerEvent(const int &kind) __asm__("FUN_085a1fe4");
CFsmPostedEvent *createDiagEvent(const int &kind) __asm__("FUN_088ec640");

class CMixerFsmListener {
public:
    void postEvent(int kind) __asm__("FUN_085a201c");
    char m_pad0[16];
    CFsmListenerTarget m_target;
};

void CMixerFsmListener::postEvent(int kind)
{
    CFsmPostedEvent *ev = createMixerEvent(kind);
    if (ev) {
        ev->m_target = &m_target;
        ev->post();
    }
}

class CDiagFsmListener {
public:
    void postEvent(int kind) __asm__("FUN_088ec678");
    char m_pad0[16];
    CFsmListenerTarget m_target;
};

void CDiagFsmListener::postEvent(int kind)
{
    CFsmPostedEvent *ev = createDiagEvent(kind);
    if (ev) {
        ev->m_target = &m_target;
        ev->post();
    }
}
