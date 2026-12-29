/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: _ZTV32CHBCentralResourceManagerMemberF=0x09984af8 _ZN8CHBTimerD1Ev=0x08094ab4 _ZN12CRPMTimerMapD1Ev=0x0843f790 _ZN20CRPMTimerListenerMapD1Ev=0x0904af54 _ZN32CHBCentralResourceManagerMemberFD1Ev=0x0904b124 _ZdlPv=0x0807e414 */
#pragma interface

class CHBTimer
{
public:
    ~CHBTimer();
};

class CHBTimerListener
{
public:
    virtual ~CHBTimerListener();
};

struct SRPMTimerEntry {
    int m_0;
    CHBTimer *m_timer;
};

struct SRPMListenerEntry {
    int m_0;
    CHBTimerListener *m_listener;
};

class CRPMTimerMap
{
public:
    ~CRPMTimerMap();
    SRPMTimerEntry *at(int index) __asm__("FUN_0843f930");

    int count() const { return m_count; }

    int m_count;
    int m_4[6];
};

class CRPMTimerListenerMap
{
public:
    ~CRPMTimerListenerMap();
    SRPMListenerEntry *at(int index) __asm__("FUN_0904b06c");

    int count() const { return m_count; }

    int m_count;
    int m_4[6];
};

class CHBCentralResourceManagerMemberF
{
public:
    virtual ~CHBCentralResourceManagerMemberF();
    CRPMTimerMap m_timers;
    CRPMTimerListenerMap m_listeners;
};

CHBCentralResourceManagerMemberF::~CHBCentralResourceManagerMemberF()
{
    int i;
    for (i = 0; i < m_timers.count(); i++)
        delete m_timers.at(i)->m_timer;
    for (i = 0; i < m_listeners.count(); i++)
        delete m_listeners.at(i)->m_listener;
}
