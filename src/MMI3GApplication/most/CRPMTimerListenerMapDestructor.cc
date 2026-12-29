/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZdlPv=0x0807e414 _ZN14CRPMTimerEntryD1Ev=0x08094ab4 */

void operator delete(void *);
struct CRPMTimerEntry {
    ~CRPMTimerEntry();
};
struct CRPMListenerObject {
    virtual ~CRPMListenerObject();
};
struct CRPMTimerPair {
    int m_key;
    CRPMTimerEntry *m_timer;
};
struct CRPMListenerPair {
    int m_key;
    CRPMListenerObject *m_listener;
};
extern int g_rpmTimerMapVtable[] __asm__("d_09984b00");
struct CRPMTimerMapList {
    int m_count;
    char m_pad[24];
    CRPMTimerPair *at(int index) __asm__("FUN_0843f930");
    void clear() __asm__("FUN_0843f790");
};
struct CRPMListenerMapList {
    int m_count;
    char m_pad[24];
    CRPMListenerPair *at(int index) __asm__("FUN_0904b06c");
    void clear() __asm__("FUN_0904af54");
};
class CRPMTimerListenerMap {
public:
    void destroyDeleting() __asm__("FUN_0904b080");
private:
    int *m_vtable;
    CRPMTimerMapList m_timers;
    CRPMListenerMapList m_listeners;
};
void CRPMTimerListenerMap::destroyDeleting()
{
    m_vtable = g_rpmTimerMapVtable;
    int i;
    for (i = 0; i < m_timers.m_count; i++) {
        CRPMTimerEntry *timer = m_timers.at(i)->m_timer;
        if (timer)
            delete timer;
    }
    for (i = 0; i < m_listeners.m_count; i++) {
        CRPMListenerObject *listener = m_listeners.at(i)->m_listener;
        if (listener)
            delete listener;
    }
    m_listeners.clear();
    m_timers.clear();
    operator delete(this);
}
