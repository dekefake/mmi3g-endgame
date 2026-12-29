/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */

struct CFsmTriggerContext {
    int m_state;
};
class CFsmTriggerEvent {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void post();
    CFsmTriggerContext *m_context;
};
CFsmTriggerEvent *createTelTriggerA(const int &kind) __asm__("FUN_0921c76c");
CFsmTriggerEvent *createFsmStateTrigger(const int &kind) __asm__("FUN_0921e32c");
CFsmTriggerEvent *createTelTriggerB(const int &kind) __asm__("FUN_092237d0");

class CFsmTriggerDispatcher {
public:
    void postTelTriggerA(int kind) __asm__("FUN_0921c7a4");
    void postFsmStateTrigger(int kind) __asm__("FUN_0921e364");
    void postTelTriggerB(int kind) __asm__("FUN_09223808");
private:
    char m_pad0[16];
    CFsmTriggerContext m_context;
};
void CFsmTriggerDispatcher::postTelTriggerA(int kind)
{
    CFsmTriggerEvent *ev = createTelTriggerA(kind);
    if (ev) {
        ev->m_context = &m_context;
        ev->post();
    }
}
void CFsmTriggerDispatcher::postFsmStateTrigger(int kind)
{
    CFsmTriggerEvent *ev = createFsmStateTrigger(kind);
    if (ev) {
        ev->m_context = &m_context;
        ev->post();
    }
}
void CFsmTriggerDispatcher::postTelTriggerB(int kind)
{
    CFsmTriggerEvent *ev = createTelTriggerB(kind);
    if (ev) {
        ev->m_context = &m_context;
        ev->post();
    }
}
