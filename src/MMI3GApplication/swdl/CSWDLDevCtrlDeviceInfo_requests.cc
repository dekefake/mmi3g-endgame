/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#pragma interface

void hbAssertFailed(int line, const char *file) __asm__("FUN_08084cfc");
extern const char sDevCtrlDeviceInfoFile[] __asm__("s_095a86dc");

class CSwdlDeviceInfoStateHandler {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void onRequestA(int arg);
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void onRequestB(int arg);
    virtual void v14();
    virtual void onRequestC(int arg);
};

class CSPHSwdlDeviceInfoStubExt {
public:
    void forwardRequestA(int arg) __asm__("FUN_08632938");
    void forwardRequestB(int arg) __asm__("FUN_08632aac");
    void forwardRequestC(int arg) __asm__("FUN_08632b30");

    char m_0[104];
};

struct CSwdlDeviceInfoStateSlot {
    char m_0[32];
    CSwdlDeviceInfoStateHandler *m_state;
};

class CSWDLDevCtrlDeviceInfoExt {
public:
    void handleRequestA(int arg) __asm__("FUN_086230a4");
    void handleRequestB(int arg) __asm__("FUN_0862328c");
    void handleRequestC(int arg) __asm__("FUN_08623310");

private:
    char m_0[20];
    CSPHSwdlDeviceInfoStubExt m_stub;
    CSwdlDeviceInfoStateSlot m_stateSlot;
};

void CSWDLDevCtrlDeviceInfoExt::handleRequestA(int arg)
{
    m_stub.forwardRequestA(arg);
    if (!m_stateSlot.m_state)
        hbAssertFailed(172, sDevCtrlDeviceInfoFile);
    m_stateSlot.m_state->onRequestA(arg);
}

void CSWDLDevCtrlDeviceInfoExt::handleRequestB(int arg)
{
    m_stub.forwardRequestB(arg);
    if (!m_stateSlot.m_state)
        hbAssertFailed(232, sDevCtrlDeviceInfoFile);
    m_stateSlot.m_state->onRequestB(arg);
}

void CSWDLDevCtrlDeviceInfoExt::handleRequestC(int arg)
{
    m_stub.forwardRequestC(arg);
    if (!m_stateSlot.m_state)
        hbAssertFailed(252, sDevCtrlDeviceInfoFile);
    m_stateSlot.m_state->onRequestC(arg);
}
