/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing */
/* asmtree-syms: .LC0=0x095a86dc */
#pragma interface

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");

class CSPHSwdlDeviceInfoStub
{
public:
    void update() __asm__("FUN_086328fc");
    void response(int id, const int &value) __asm__("FUN_08632cd8");
    int m_0[16];
};

class CSWDLDeviceState
{
public:
    int isBusy() const { return m_state == 2 || m_state == 4; }

    int m_0[13];
    int m_state;
    int m_56[4];
};

class CSWDLDeviceHandler
{
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void onBusy();
};

class CSWDLDevCtrlDeviceInfo
{
public:
    void onStateChanged() __asm__("FUN_0862301c");
    int m_0[5];
    CSPHSwdlDeviceInfoStub m_stub;
    CSWDLDeviceState m_state;
    CSWDLDeviceHandler *m_handler;
};

void CSWDLDevCtrlDeviceInfo::onStateChanged()
{
    m_stub.update();
    if (m_state.isBusy()) {
        if (!m_handler)
            hbAssertFailed(156, "CSWDLDevCtrlDeviceInfo.cpp");
        m_handler->onBusy();
    } else {
        m_stub.response(-2147483638, m_state.isBusy());
    }
}
