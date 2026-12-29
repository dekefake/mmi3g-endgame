/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZN14CGMapRouteDemoD0Ev=0x0935e828 _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN8CHBTimerD1Ev=0x08094ab4 _ZTV14CGMapRouteDemo=0x09a16d30 _ZdlPv=0x0807e414 */
#pragma interface

class CObject {
public:
    virtual ~CObject();
};

class CHBTimer {
public:
    ~CHBTimer();

private:
    int m_0;
};

class CHBTimerListener {
public:
    virtual ~CHBTimerListener();

private:
    int m_4[4];
};

class CGMapRouteDemo : public CHBTimerListener {
public:
    virtual ~CGMapRouteDemo();

private:
    CHBTimer m_20;
    int m_24[6];
    CObject *m_48;
    CObject *m_52;
};

CGMapRouteDemo::~CGMapRouteDemo()
{
    delete m_48;
    delete m_52;
}
