/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN12CNavSignCtrlC1EPvRK9CHBString=0x085972dc _ZN15CHBTimerHandlerC2Ev=0x0808581c _ZN8CHBTimerC1EP15CHBTimerHandler=0x08094968 _ZN9CHBStringC1ERKS_=0x08078b38 _ZTV12CNavSignCtrl=0x09574c14 */
#include "CHBString.h"

#pragma interface

class CHBTimerHandler {
public:
    CHBTimerHandler();
    virtual void vf00();

    int m_4[3];
};

class CHBTimer {
public:
    CHBTimer(CHBTimerHandler *handler);

    int m_0[4];
};

class CNdrProxy {
public:
    void send(int id, const void *data) __asm__("FUN_0853fdec");
};

CNdrProxy *getNdrProxy(const char *name) __asm__("FUN_0853fc4c");
extern const char proxyName[] __asm__("d_09574db0");

class CNavSignCtrl : public CHBTimerHandler {
public:
    CNavSignCtrl(void *owner, const CHBString &name);

private:
    void *m_owner;
    CNdrProxy *m_proxy;
    char m_24;
    char m_25;
    int m_28;
    CHBString m_name;
    CHBTimer m_timer;
    int m_52;
    int m_56;
    int m_60;
};

CNavSignCtrl::CNavSignCtrl(void *owner, const CHBString &name)
    : m_owner(owner), m_proxy(getNdrProxy(proxyName)), m_24(0), m_25(0), m_28(0), m_name(name), m_timer(this), m_52(0), m_56(0), m_60(0)
{
    m_proxy->send(131259, &m_name);
    m_proxy->send(131260, &m_name);
    m_proxy->send(131263, &m_name);
}
