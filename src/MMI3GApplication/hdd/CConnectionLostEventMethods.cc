/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CHBEvent;

class CConnectionLostEvent {
public:
    CHBEvent *doSend() __asm__("FUN_0853d444");
    void send() __asm__("FUN_0853d47c");
};

class CHBEvent {
public:
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void post() = 0;
};

class CHddMgrEntry {
public:
    void construct() __asm__("FUN_0853d0c4");

    int m_0;
    int m_4;
};

void CHddMgrEntry::construct()
{
    m_0 = -1;
    m_4 = 0;
}

void CConnectionLostEvent::send()
{
    doSend()->post();
}
