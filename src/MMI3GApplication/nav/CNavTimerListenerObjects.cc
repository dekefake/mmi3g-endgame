/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV17CNavTimerListener=0x0986c2c0 _ZN16CHBTimerListenerC2Ev=0x0808581c _ZN13CHBSqlIntListC1Ei=0x080728b0 _ZN14CNavRingIdListC1Ei=0x08072908 _ZN8CHBTimerC1EP16CHBTimerListener=0x08094968 _ZN17CNavTimerListenerC1Ei=0x08e47838 */

#pragma interface

class CHBTimerListener;
class CNavTimerListener;

class CHBSqlIntList {
public:
    CHBSqlIntList(int value);

    int m_0;
};

class CHBTimer {
public:
    CHBTimer(CHBTimerListener *timerListener);
    void start(int milliseconds, int isSingleShot) __asm__("FUN_08094afc");

    int m_0;
};

class CHBTimerListener {
public:
    CHBTimerListener();
    virtual ~CHBTimerListener();

    int m_4[3];
};

class CNavRingIdList {
public:
    CNavRingIdList(int value);

    int m_0;
};

class CNavRingNotification {
public:
    void setDispatcher(CNavTimerListener *dispatcher, int notification) __asm__("FUN_08e4686c");
};

class CNavTimerListener : public CHBTimerListener {
public:
    CNavTimerListener(int value);
    virtual ~CNavTimerListener();
    static CNavRingNotification *doInit() __asm__("FUN_08e46730");

private:
    int m_16;
    CHBSqlIntList m_20;
    int m_24[3];
    CNavRingIdList m_36;
    int m_40[3];
    CHBTimer m_52;
};

CNavTimerListener::CNavTimerListener(int value)
    : m_16(value), m_20(16), m_36(16), m_52(this)
{
    doInit()->setDispatcher(this, value);
    m_52.start(1000, -1);
}
