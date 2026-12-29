/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZTV14CSPHNavPoiCtrl=0x09574020 _ZN15CNavAppListenerC2Ev=0x08178e28 _ZN22CSGNavAppEventListenerC2Ev=0x08108aec _ZN16CHBTimerListenerC2Ev=0x0808581c _ZN9CHBStringC1EPKc=0x08078040 _ZN14CNaviContainerC1Ev=0x085cfef0 _ZN8CHBTimerC1EP16CHBTimerListener=0x08094968 _ZN14CSPHNavPoiCtrlC1EP18CSPHNavAudiNG3Impl=0x08594220 */

#pragma interface
#include "CHBString.h"

extern const char emptyText[] __asm__("d_09574164");

class CNavAppCtrl {
public:
    void request(unsigned id, void *listener) __asm__("FUN_08175598");
};

class CSPHNavAudiNG3Impl {
public:
    int m_0[581];
    CNavAppCtrl *m_appCtrl;
};

class CNavAppListener {
public:
    CNavAppListener();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();

    int m_4[3];
};

class CSGNavAppEventListener {
public:
    CSGNavAppEventListener();
    virtual void evf00();
    virtual void evf04();
    virtual void evf08();

    int m_4[3];
};

class CHBTimerListener {
public:
    CHBTimerListener();
    virtual void tvf00();

    int m_4[3];
};

class CNaviContainer {
public:
    CNaviContainer();
    int m_0[26];
};

class CHBTimer {
public:
    CHBTimer(CHBTimerListener *listener);
    int m_0[4];
};

class CSPHNavPoiCtrl : public CNavAppListener, public CSGNavAppEventListener, public CHBTimerListener {
public:
    CSPHNavPoiCtrl(CSPHNavAudiNG3Impl *impl);

private:
    CSPHNavAudiNG3Impl *m_impl;
    CHBString m_44;
    CHBString m_48;
    CNaviContainer m_52;
    CHBTimer m_timer;
    int m_180;
};

CSPHNavPoiCtrl::CSPHNavPoiCtrl(CSPHNavAudiNG3Impl *impl)
    : m_impl(impl),
      m_44(emptyText),
      m_48(emptyText),
      m_timer(this),
      m_180(0)
{
    m_impl->m_appCtrl->request(0xc000001cU, this);
    m_impl->m_appCtrl->request(0xc0000029U, this);
    m_impl->m_appCtrl->request(0xc0000000U, this);
}
