/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14CNaviSubSystem=0x0985bfb8 _ZN45CSNavOnOffShutDownServiceNotificationListenerD2Ev=0x08e45760 _ZN14CNaviSubSystemD1Ev=0x08df64e4 _ZN14CNaviSubSystemD0Ev=0x08df6528 _ZdlPv=0x0807e414 _ZN14CNaviSubSystemD2Ev=0x08df64a0 */

#pragma interface

class CSNavOnOffShutDownServiceProxy;

class CSNavOnOffShutDownServiceNotificationListener {
public:
    virtual ~CSNavOnOffShutDownServiceNotificationListener();

    int m_4[3];
};

class CNaviSubSystem : public CSNavOnOffShutDownServiceNotificationListener {
public:
    virtual ~CNaviSubSystem();

private:
    CSNavOnOffShutDownServiceProxy *m_16;
};

class CSNavOnOffShutDownServiceProxy {
public:
    void release() __asm__("FUN_08e45150");
    void unsubscribe(unsigned int value, CNaviSubSystem *proxyListener) __asm__("FUN_08e451ac");
};

CNaviSubSystem::~CNaviSubSystem()
{
    m_16->unsubscribe(0xc0000000, this);
    m_16->release();
}
