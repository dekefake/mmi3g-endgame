/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */

class CNADTelStartupHandlerObjectData;

class CDABAttribute {
public:
    int enableNotification() __asm__("FUN_08c5d65c");
};

class CNADTelStartupHandlerObject {
public:
    void vf18() __asm__("FUN_08423c98");
    void vf28() __asm__("FUN_08423cfc");

private:
    int m_0[26];
    CNADTelStartupHandlerObjectData *m_104;
};

class CNADTelStartupHandlerObjectData {
public:
    CDABAttribute *lockState() __asm__("FUN_08509df4");
    CDABAttribute *callState() __asm__("FUN_08509e30");
    CDABAttribute *callDuration() __asm__("FUN_08509e44");
    CDABAttribute *getCallInfo() __asm__("FUN_08509e6c");
    CDABAttribute *suppService() __asm__("FUN_08509f20");
    CDABAttribute *services() __asm__("FUN_08509fac");
    CDABAttribute *vf18() __asm__("FUN_0850a0ac");
    CDABAttribute *vf28() __asm__("FUN_0850a19c");
};

void CNADTelStartupHandlerObject::vf18()
{
    m_104->vf18()->enableNotification();
}

void CNADTelStartupHandlerObject::vf28()
{
    m_104->lockState()->enableNotification();
    m_104->callState()->enableNotification();
    m_104->callDuration()->enableNotification();
    m_104->getCallInfo()->enableNotification();
    m_104->services()->enableNotification();
    m_104->suppService()->enableNotification();
    m_104->vf28()->enableNotification();
}
